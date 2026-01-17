#include "ClapTrap.hpp"

int main(void)
{
	std::cout << "\n--- Creating ClapTraps ---" << std::endl;
	ClapTrap robot("rj_bot");
	ClapTrap bot("nor_bot");

	std::cout << "\n--- Basic Actions ---" << std::endl;
	robot.attack("chingu");
	robot.takeDamage(5);
	robot.beRepaired(3);

	std::cout << "\n--- Energy Depletion ---" << std::endl;
	for (int i = 0; i < 9; i++)
		bot.attack("hbou_dou");
	bot.attack("Can't attack");

	std::cout << "\n--- Death Test ---" << std::endl;
	ClapTrap doomed("Doomed");
	doomed.takeDamage(10);
	doomed.attack("Can't attack");

	std::cout << "\n--- Destruction ---" << std::endl;
	return 0;
}
