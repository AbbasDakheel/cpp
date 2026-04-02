#include "../headers/PmergeMe.hpp"
#include <algorithm>
#include <exception>

std::chrono::_V2::system_clock::time_point startVector;
std::chrono::_V2::system_clock::time_point stopVector;
std::chrono::_V2::system_clock::time_point startDeque;
std::chrono::_V2::system_clock::time_point stopDeque;



PmergeMe::PmergeMe() : _expression("") {}

PmergeMe::PmergeMe(const PmergeMe &other) {
	*this = other;
}
PmergeMe&	PmergeMe::operator=(const PmergeMe &other){
	if (this != &other) {
		this->_expression = other._expression;
		//this->_vContainer = std::vector<int> {};
		this->_vContainer = other._vContainer;
		//this->_dContainer = std::deque<int> {};
		this->_dContainer = other._dContainer;
	}
	return  *this;
}

PmergeMe::~PmergeMe(){}

PmergeMe::PmergeMe(std::string expression) :_expression(expression) {
	// run vector
	startVector = std::chrono::high_resolution_clock::now();
	insertToContanierVector();
	_vContainer = mergeInsertRecursive(_vContainer);
	stopVector = std::chrono::high_resolution_clock::now();
	printResult();
	//  run  deque
	startDeque = std::chrono::high_resolution_clock::now();
	insertToContanierDeque();
	_dContainer = mergeInsertRecursiveDeque(_dContainer);
	stopDeque = std::chrono::high_resolution_clock::now();
	printResultDeque();

}

// container vector
void PmergeMe::insertToContanierVector(){
	std::string word;
	int num;
	for(size_t i = 0; i < _expression.size(); ++i) {
		if (std::isspace(_expression[i])) {
			continue;
		} else {
			word.clear();
			if (std::isdigit(_expression[i])) {
				while(i < _expression.size() && std::isdigit(_expression[i])) {
					word = word + _expression[i];
					++i;
				}
			} if (i < _expression.size() && !std::isspace(_expression[i])) {
				std::cerr << "Error: expression include invalid character: " << _expression[i] << std::endl;
				std::exit(1);
			}
			try{
				num = std::stoi(word);
			}catch (const std::out_of_range& e) {
				std::cerr << "exception catch : " << e.what() << std::endl;
				std::exit(1);
			}
			_vContainer.push_back(num);
		}
	}
	std::cout << "Before (using Vector): ";
	if (_vContainer.size() > 5) {	
		for (std::vector<int>::iterator it = _vContainer.begin(); it != _vContainer.begin()+5; ++it){
			std::cout <<  *it << " ";
		}
		std::cout << "[...]" << std::endl;
	} else {
		for (std::vector<int>::iterator it = _vContainer.begin(); it != _vContainer.end(); ++it){
			std::cout << *it << " ";
		}
		std::cout << std::endl;
	}
}

std::vector<int> PmergeMe::generateJacobsthalIndices(int limit) {
	if (limit <= 0)
		return {};
	int a = 1;
	int b = 1;
	std::vector<int> jacobIndex;

	while (true) {
		int next_jacob = b + (2 * a);
		if ( next_jacob > limit)
			break;
		jacobIndex.push_back(next_jacob);
		a = b;
		b = next_jacob;
	}
	return jacobIndex;
}

int	PmergeMe::findRespondingPair(const std::vector<std::vector<int>>& pairs,int small) {
	for (size_t i = 0; i < pairs.size(); ++i){
		if (small == pairs[i][0])
			return (pairs[i][1]);
	}
	return -1;
}

std::vector<int> PmergeMe::mergeInsertRecursive(std::vector<int> sequence){

	if (sequence.size() <= 1) {
        return sequence;
    }

    std::vector<std::vector<int>> pairs;
    int straggler = -1;
    bool has_straggler = false;

    for (size_t i = 0; i < sequence.size() - 1; i += 2) {
        pairs.push_back({std::min(sequence[i], sequence[i+1]), std::max(sequence[i], sequence[i+1])});
    }
    if (sequence.size() % 2 != 0) {
        has_straggler = true;
        straggler = sequence.back();
    }

    std::vector<int> larger_elements;
    for (const auto& p : pairs) {
        larger_elements.push_back(p[1]);
    }

    // recursive call instead of std::sort
    std::vector<int> sorted_largers = mergeInsertRecursive(larger_elements);

	// re-order the original pairs
    // to match the order of 'sorted_largers' before creating the chains.
    std::vector<std::vector<int>> sorted_pairs;
    std::vector<bool> pair_used(pairs.size(), false);

    for (int sorted_val : sorted_largers) {
        for (size_t i = 0; i < pairs.size(); ++i) {
            if (!pair_used[i] && pairs[i][1] == sorted_val) {
                sorted_pairs.push_back(pairs[i]);
                pair_used[i] = true;
                break;
            }
        }
    }

	std::vector<int> main_chain;
	std::vector<int> pend_chain;
    for (const auto& p : sorted_pairs) {
        main_chain.push_back(p[1]);
        pend_chain.push_back(p[0]);
    }
    

    // insert the first pend element
    if (!pend_chain.empty()) {
        main_chain.insert(main_chain.begin(), pend_chain[0]);
        pend_chain.erase(pend_chain.begin());
    }

	
	std::vector<std::vector<int>>	_vGroups;
	size_t pend_size = pend_chain.size();

    std::vector<int> jacob_indices = generateJacobsthalIndices(pend_size);
    
    size_t last_index = 0;

    for (int current_jacob_index : jacob_indices) {
        //size_t current_slice_end = current_jacob_index; 
        
        _vGroups.emplace_back(pend_chain.begin() + last_index, pend_chain.begin() + current_jacob_index);
        last_index = current_jacob_index;
    }

    if (last_index < pend_size) {
        _vGroups.emplace_back(pend_chain.begin() + last_index, pend_chain.end());
    }


	for (size_t i = 0; i < _vGroups.size(); ++i) {
		std::vector<int> group = _vGroups[i];
		for (int j = group.size() - 1; j >= 0; --j) {
			int pairbig = findRespondingPair(sorted_pairs, group[j]);
			if (pairbig < 0){
				std::cerr << "Error can't find the belong pair!" << std::endl;
				exit(1);
			}
			std::vector<int>::iterator itFind = std::find(main_chain.begin(), main_chain.end(), pairbig);
			std::vector<int>::iterator  itInsert = std::lower_bound(main_chain.begin(), itFind, group[j]);
			main_chain.insert(itInsert, group[j]);
			//std::cout << "insert successfully => " << group[j] << "  j => " << j << std::endl;
		}
	}

	if (has_straggler) {
        auto it_insert = std::lower_bound(main_chain.begin(), main_chain.end(), straggler);
        main_chain.insert(it_insert, straggler);
    }
    return main_chain;
}

void	PmergeMe::printResult(){
	std::chrono::microseconds durationVector = std::chrono::duration_cast<std::chrono::microseconds>(stopVector - startVector);
	std::cout << "After (using Vector): ";
	if (_vContainer.size() > 10) {
		for (size_t l = 0; l < 10; ++l){
			std::cout << _vContainer[l] << "  ";
		}
		std::cout << " [...]" << std::endl;
	}
	else{
		for (size_t l = 0; l < _vContainer.size(); ++l){
			std::cout << _vContainer[l] << "  ";
		}
		std::cout << std::endl;
	}
	std::cout << "Time to process a range of ( " << _vContainer.size() << " ) elements with std::vector : " << durationVector.count() << " us." << std::endl;
}















// container deque


void PmergeMe::insertToContanierDeque(){
	std::string word;
	int num;
	for(size_t i = 0; i < _expression.size(); ++i) {
		if (std::isspace(_expression[i])) {
			continue;
		} else {
			word.clear();
			if (std::isdigit(_expression[i])) {
				while(i < _expression.size() && std::isdigit(_expression[i])) {
					word = word + _expression[i];
					++i;
				}
			} if (i < _expression.size() && !std::isspace(_expression[i])) {
				std::cerr << "Error: expression include invalid character: " << _expression[i] << std::endl;
				std::exit(1);
			}
			try{
				num = std::stoi(word);
			}catch (const std::out_of_range& e) {
				std::cerr << "exception catch : " << e.what() << std::endl;
				std::exit(1);
			}
			_dContainer.push_back(num);
		}
	}
	// std::cout << "Before (using Deque): ";
	// if (_dContainer.size() > 5) {	
	// 	for (std::deque<int>::iterator it = _dContainer.begin(); it != _dContainer.begin()+5; ++it){
	// 		std::cout <<  *it << " ";
	// 	}
	// 	std::cout << "[...]" << std::endl;
	// } else {
	// 	for (std::deque<int>::iterator it = _dContainer.begin(); it != _dContainer.end(); ++it){
	// 		std::cout << *it << " ";
	// 	}
	// 	std::cout << std::endl;
	// }
}

std::deque<int> PmergeMe::generateJacobsthalIndicesDeque(int limit) {
	if (limit <= 0)
		return {};
	int a = 1;
	int b = 1;
	std::deque<int> jacobIndex;

	while (true) {
		int next_jacob = b + (2 * a);
		if ( next_jacob > limit)
			break;
		jacobIndex.push_back(next_jacob);
		a = b;
		b = next_jacob;
	}
	return jacobIndex;
}

int	PmergeMe::findRespondingPairDeque(const std::deque<std::deque<int>>& pairs, int small) {
	for (size_t i = 0; i < pairs.size(); ++i){
		if (small == pairs[i][0])
			return (pairs[i][1]);
	}
	return -1;
}



std::deque<int> PmergeMe::mergeInsertRecursiveDeque(std::deque<int> sequence){

	if (sequence.size() <= 1) {
        return sequence;
    }

    std::deque<std::deque<int>> pairs;
    int straggler = -1;
    bool has_straggler = false;

    for (size_t i = 0; i < sequence.size() - 1; i += 2) {
        pairs.push_back({std::min(sequence[i], sequence[i+1]), std::max(sequence[i], sequence[i+1])});
    }
    if (sequence.size() % 2 != 0) {
        has_straggler = true;
        straggler = sequence.back();
    }

    std::deque<int> larger_elements;
    for (const auto& p : pairs) {
        larger_elements.push_back(p[1]);
    }

    // recursive call instead of std::sort
    std::deque<int> sorted_largers = mergeInsertRecursiveDeque(larger_elements);

	// re-order the original pairs
    // to match the order of 'sorted_largers' before creating the chains.
    std::deque<std::deque<int>> sorted_pairs;
    std::deque<bool> pair_used(pairs.size(), false);

    for (int sorted_val : sorted_largers) {
        for (size_t i = 0; i < pairs.size(); ++i) {
            if (!pair_used[i] && pairs[i][1] == sorted_val) {
                sorted_pairs.push_back(pairs[i]);
                pair_used[i] = true;
                break;
            }
        }
    }

	std::deque<int> main_chain;
	std::deque<int> pend_chain;
    for (const auto& p : sorted_pairs) {
        main_chain.push_back(p[1]);
        pend_chain.push_back(p[0]);
    }
    

    // insert the first pend element
    if (!pend_chain.empty()) {
        main_chain.insert(main_chain.begin(), pend_chain[0]);
        pend_chain.erase(pend_chain.begin());
    }

	
	std::deque<std::deque<int>>	_vGroups;
	size_t pend_size = pend_chain.size();

    std::deque<int> jacob_indices = generateJacobsthalIndicesDeque(pend_size);
    
    size_t last_index = 0;

    for (int current_jacob_index : jacob_indices) {
        //size_t current_slice_end = current_jacob_index; 
        
        _vGroups.emplace_back(pend_chain.begin() + last_index, pend_chain.begin() + current_jacob_index);
        last_index = current_jacob_index;
    }

    if (last_index < pend_size) {
        _vGroups.emplace_back(pend_chain.begin() + last_index, pend_chain.end());
    }


	for (size_t i = 0; i < _vGroups.size(); ++i) {
		std::deque<int> group = _vGroups[i];
		for (int j = group.size() - 1; j >= 0; --j) {
			int pairbig = findRespondingPairDeque(sorted_pairs, group[j]);
			if (pairbig < 0){
				std::cerr << "Error can't find the belong pair!" << std::endl;
				exit(1);
			}
			std::deque<int>::iterator itFind = std::find(main_chain.begin(), main_chain.end(), pairbig);
			std::deque<int>::iterator  itInsert = std::lower_bound(main_chain.begin(), itFind, group[j]);
			main_chain.insert(itInsert, group[j]);
			//std::cout << "insert successfully => " << group[j] << "  j => " << j << std::endl;
		}
	}

	if (has_straggler) {
        auto it_insert = std::lower_bound(main_chain.begin(), main_chain.end(), straggler);
        main_chain.insert(it_insert, straggler);
    }
    return main_chain;
}

void	PmergeMe::printResultDeque(){
	std::chrono::microseconds durationDeque = std::chrono::duration_cast<std::chrono::microseconds>(stopDeque - startDeque);
	// std::cout << "After (using Deque): ";
	// if (_dContainer.size() > 10) {
	// 	for (size_t l = 0; l < 10; ++l){
	// 		std::cout << _dContainer[l] << "  ";
	// 	}
	// 	std::cout << " [...]" << std::endl;
	// }
	// else{
	// 	for (size_t l = 0; l < _dContainer.size(); ++l){
	// 		std::cout << _dContainer[l] << "  ";
	// 	}
	// 	std::cout << std::endl;
	// }
	std::cout << "Time to process a range of ( " << _dContainer.size() << " ) elements with std::deque : " << durationDeque.count() << " us." << std::endl;
}
