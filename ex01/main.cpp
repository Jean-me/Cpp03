#include "ScavTrap.hpp"

int main()
{
    std::cout << "=== Creating ScavTraps ===" << std::endl;
    ScavTrap s1("Scav-01");
    ScavTrap s2("Scav-02");

    std::cout << "\n=== Testing attack ===" << std::endl;
    s1.attack("Enemy-01");

    std::cout << "\n=== Testing guard gate ===" << std::endl;
    s2.guardGate();

    std::cout << "\n=== Destroying ScavTraps ===" << std::endl;
    return 0;
}
