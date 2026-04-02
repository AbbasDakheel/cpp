#pragma once

#include <iostream>
#include "ICharacter.hpp"

typedef struct s_list
{
	AMateria		*content;
	struct s_list	*next;
	s_list(AMateria* m) : content(m), next(nullptr) {}
}	t_list;

class Character : public ICharacter {
private:
    std::string _name;
   	AMateria*	inventory[4];
	t_list* unequippedMaterias;
    void clearInventory();
    void copyInventory(const Character& other);

public:
	Character();
    Character(const std::string& name);
    Character(const Character& other);
    Character& operator=(const Character& other);
    virtual ~Character();

    std::string const & getName() const override;
    void equip(AMateria* m) override;
    void unequip(int idx) override;
    void use(int idx, ICharacter& target) override;

	// linklist
	t_list	*ft_lstnew(AMateria *content);
	t_list	*ft_lstlast(t_list *lst);
	void	ft_lstadd_back(t_list **lst, t_list *newNode);
	void	ft_lstclear(t_list **lst);
};
