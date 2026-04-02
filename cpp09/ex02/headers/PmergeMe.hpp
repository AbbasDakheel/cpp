#pragma once
#include <iostream>
#include <vector>
#include <deque>
#include <chrono>

class PmergeMe
{
private:
	// vector
	std::vector<int>	_vContainer;
	void	insertToContanierVector();
	void	printResult();
	int		findRespondingPair(const std::vector<std::vector<int>>& pairs, int small);
	std::vector<int>	mergeInsertRecursive(std::vector<int> sequence);
	std::vector<int>	generateJacobsthalIndices(int limit);

	

	// deque
	std::deque<int>		_dContainer;
	void	insertToContanierDeque();
	void	printResultDeque();
	int		findRespondingPairDeque(const std::deque<std::deque<int>>& pairs, int small);
	std::deque<int>	mergeInsertRecursiveDeque(std::deque<int> sequence);
	std::deque<int>		generateJacobsthalIndicesDeque(int limit);


	// generic
	std::string _expression;
	PmergeMe();
	PmergeMe(const PmergeMe &other);
	PmergeMe&	operator=(const PmergeMe &other);
	

public:
	PmergeMe(std::string expression);
	~PmergeMe();
};

