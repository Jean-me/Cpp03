#include "ClapTrap.hpp"

int main()
{
    std::cout << "=== Creating ClapTraps ===" << std::endl;
    ClapTrap clap1("Puri-01");
    ClapTrap clap2("Puri-02");

    std::cout << "\n=== Testing attack ===" << std::endl;
    clap1.attack("Puri-02");
    clap2.takeDamage(0);//ダメージをうけたとき

    std::cout << "\n=== Testing repair ===" << std::endl;
    clap2.beRepaired(3);

    std::cout << "\n=== Testing damage ===" << std::endl;
    clap1.takeDamage(5);
    clap1.beRepaired(2);
    clap1.takeDamage(8);

    std::cout << "\n=== Testing when dead ===" << std::endl;
    clap1.attack("Puri-02");
    clap1.beRepaired(5);

    std::cout << "\n=== Testing energy depletion ===" << std::endl;
    ClapTrap clap3("Puri-03");
    for (int i = 0; i < 11; i++)
        clap3.attack("Iioshiri");

    std::cout << "\n=== Testing copy ===" << std::endl;
    ClapTrap clap4(clap2);
    ClapTrap clap5("Puri-05");
    clap5 = clap2;

    std::cout << "\n=== Destroying ClapTraps ===" << std::endl;
    return 0;
}

