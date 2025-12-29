#include "FragTrap.hpp"
#include "ScavTrap.hpp"

int main()
{
    std::cout << "=== Creating FragTraps ===" << std::endl;
    FragTrap f1("Frag-01");
    FragTrap f2("Frag-02");
    ScavTrap p3("Puripuripuripuri");

    std::cout << "\n=== Testing attack ===" << std::endl;
    f1.attack("Enemy-01");

    std::cout << "\n=== Testing high five ===" << std::endl;
    f2.highFivesGuys();
    f2.takeDamage(1000);
    f2.highFivesGuys();
    
    p3.guardGate();

    std::cout << "\n=== Destroying FragTraps ===" << std::endl;
    return 0;
}
