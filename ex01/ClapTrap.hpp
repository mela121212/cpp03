#ifndef CLAPTRAP_HPP
# define CLAPTRAP_HPP

#include <iostream>
#include <string>

class ClapTrap
{
    public:

        ClapTrap();
        ClapTrap(std::string name);
        ClapTrap(const ClapTrap& copy);
        ClapTrap& operator=(const ClapTrap& sourceClass);
        //El operador de asignación copia el contenido de un objeto existente a otro objeto existente, sobreescribiendo su estado.
        ~ClapTrap();

        void    attack(const std::string& target);
        void    takeDamage(unsigned int amount);
        void    beRepaired(unsigned int amount);

    protected: // se cambia provate por protected

        std::string _name;
        int         _hitPoints;
        int         _energyPoints;
        int         _attackDamage;

};


#endif