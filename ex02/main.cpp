#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main()
{
    std::cout << "========== CLAPTRAP TESTS ==========" << std::endl;
    ClapTrap clap("Clappy");
    clap.attack("target");
    clap.takeDamage(5);
    clap.beRepaired(3);
    
    std::cout << "\n========== SCAVTRAP TESTS ==========" << std::endl;
    ScavTrap scav("Scavvy");
    scav.attack("enemy");
    scav.takeDamage(20);
    scav.beRepaired(10);
    scav.guardGate();
    
    std::cout << "\n========== FRAGTRAP TESTS ==========" << std::endl;
    FragTrap frag("Fraggy");
    frag.attack("opponent");
    frag.takeDamage(40);
    frag.beRepaired(25);
    frag.highFivesGuys();
    
    std::cout << "\n========== COPY CONSTRUCTOR TEST ==========" << std::endl;
    FragTrap frag2(frag);
    frag2.highFivesGuys();
    
    std::cout << "\n========== ASSIGNMENT OPERATOR TEST ==========" << std::endl;
    FragTrap frag3("Temporary");
    frag3 = frag;
    frag3.highFivesGuys();
    
    std::cout << "\n========== DESTRUCTION ORDER ==========" << std::endl;
    return 0;
}

/*Este es uno de los conceptos más importantes del ejercicio:

----->Orden de construcción:
Cuando creas un objeto de una clase derivada:

- Primero se construye la clase base (ClapTrap).
- Después se construye la clase derivada (FragTrap o ScavTrap).

----->Orden de destrucción (inverso):
Cuando destruyes un objeto:

- Primero se destruye la clase derivada (FragTrap).
- Después se destruye la clase base (ClapTrap).*/