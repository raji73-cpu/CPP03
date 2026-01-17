#include "ScavTrap.hpp"

int main(void)
{
	std::cout << "\n--- Creating ScavTraps ---" << std::endl;
	ScavTrap guard("chamali");
	ScavTrap keeper("nosahimi");

	std::cout << "\n--- ScavTrap Actions ---" << std::endl;
	guard.attack("rj_boss");
	guard.takeDamage(30);
	guard.beRepaired(20);
	guard.guardGate();

	std::cout << "\n--- Inheritance Test ---" << std::endl;
	keeper.attack("chingu");
	keeper.attack("hbou-dou");
	keeper.guardGate();

	std::cout << "\n--- Destruction ---" << std::endl;
	return 0;
}
