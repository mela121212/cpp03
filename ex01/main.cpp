#include "ScavTrap.hpp"

int main()
{
    std::cout << "*** Creating ScavTraps ***" << std::endl;
    ScavTrap scav1("Guardian");
    ScavTrap scav2("Defender");
    
    std::cout << "\n*** Testing attacks ***" << std::endl;
    scav1.attack("Enemy1");
    scav2.attack("Enemy2");
    
    std::cout << "\n*** Testing guardGate ***" << std::endl;
    scav1.guardGate();
    scav2.guardGate();
    
    std::cout << "\n*** Testing takeDamage ***" << std::endl;
    scav1.takeDamage(30);
    scav2.takeDamage(50);
    
    std::cout << "\n*** Testing beRepaired ***" << std::endl;
    scav1.beRepaired(20);
    scav2.beRepaired(10);
    
    std::cout << "\n*** End of program ***" << std::endl;
    return 0;
}