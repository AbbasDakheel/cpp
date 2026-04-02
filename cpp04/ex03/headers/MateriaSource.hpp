#pragma once
#include "IMateriaSource.hpp"

class MateriaSource : public IMateriaSource {
private:
    AMateria* templates[4];
    void clearTemplates();
    void copyTemplates(const MateriaSource& other);

public:
    MateriaSource();
    MateriaSource(MateriaSource const & other);
    MateriaSource& operator=(MateriaSource const & other);
    virtual ~MateriaSource();

    void learnMateria(AMateria* m) override;
    AMateria* createMateria(std::string const & type) override;
};