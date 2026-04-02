#include "../headers/Character.hpp"
#include "../headers/AMateria.hpp"

Character::Character() : _name("Unnamed"), unequippedMaterias(nullptr) {
    for (int i = 0; i < 4; ++i) {
        inventory[i] = nullptr;
    }
	std::cout << "default Character constructor called" << std::endl;
}

Character::Character(const std::string& name) : _name(name), unequippedMaterias(nullptr) {
    for (int i = 0; i < 4; ++i) {
        inventory[i] = nullptr;
    }
	std::cout << "Character parametreize constructor called" << std::endl;
}

Character::Character(const Character& other) : unequippedMaterias(nullptr){
    *this = other;
}

Character& Character::operator=(const Character& other) {
    if (this != &other) {
        _name = other._name;
        clearInventory();
		ft_lstclear(&unequippedMaterias);
        copyInventory(other);
    }
    return *this;
}

// Character& Character::operator=(const Character& other) {
//     if (this != &other) {
//         _name = other._name;
//         clearInventory();
//         ft_lstclear(&unequippedMaterias);

//         copyInventory(other);

//         // Deep copy unequipped Materia
//         t_list* temp = other.unequippedMaterias;
//         while (temp) {
//             ft_lstadd_back(&unequippedMaterias, ft_lstnew(temp->content->clone()));
//             temp = temp->next;
//         }
//     }
//     return *this;
// }


Character::~Character() {
    clearInventory();
	ft_lstclear(&unequippedMaterias);
	std::cout << "Character destructor called" << std::endl;
}


void Character::clearInventory() {
    for (int i = 0; i < 4; ++i) {
        if (inventory[i]) {
            delete inventory[i];
            inventory[i] = nullptr;
        }
    }
}

void Character::copyInventory(const Character& other) {
    for (int i = 0; i < 4; ++i) {
        if (other.inventory[i]) {
            inventory[i] = other.inventory[i]->clone();
        } else {
            inventory[i] = nullptr;
        }
    }
}

std::string const & Character::getName() const {
    return _name;
}

void Character::equip(AMateria* m) {
    if (!m) {
        std::cout << "Cannot equip a null Materia." << std::endl;
        return;
    }

    for (int i = 0; i < 4; ++i) {
        if (!inventory[i]) {
            inventory[i] = m;
            std::cout << "Materia equipped in slot " << i << std::endl;
            return;
        }
    }
    std::cout << "Inventory full. Cannot equip Materia." << std::endl;
}

void Character::unequip(int idx) {
    if (idx >= 0 && idx < 4 && inventory[idx]) {
        std::cout << "Unequipping Materia from slot " << idx << std::endl;
		ft_lstadd_back(&unequippedMaterias, ft_lstnew(inventory[idx]));
        inventory[idx] = nullptr;
    } else {
        std::cout << "Invalid slot or no Materia to unequip." << std::endl;
    }
}

void Character::use(int idx, ICharacter& target) {
    if (idx >= 0 && idx < 4 && inventory[idx]) {
        inventory[idx]->use(target);
    } else {
        std::cout << "Invalid slot or no Materia to use." << std::endl;
    }
}

void	Character::ft_lstclear(t_list **lst)
{
	t_list	*temp;

	if (!lst || !*lst)
		return ;
	while (lst && *lst)
	{
		temp = (*lst)->next;
		delete (*lst)->content;
		delete (*lst);
		*lst = temp;
	}
}

void	Character::ft_lstadd_back(t_list **lst, t_list *newNode)
{
	t_list	*temp;

	if (lst && newNode)
	{
		if (*lst)
		{
			temp = ft_lstlast(*lst);
			temp->next = newNode;
		}
		else
			*lst = newNode;
	}
}

t_list*	Character::ft_lstlast(t_list *lst)
{
	while (lst)
	{
		if (lst && lst->next == NULL)
			return (lst);
		lst = lst->next;
	}
	return (NULL);
}

t_list*	Character::ft_lstnew(AMateria *content)
{
	t_list	*newNode;

	newNode = new t_list(content);
	return (newNode);
}
