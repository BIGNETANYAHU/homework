#include "menu_func.hpp"
#include <cstdlib>
#include <iostream>

const ns::MenuItem* ns::show_menu(const MenuItem* current) {
	std::cout << ' ';
	std::cout << "Приветствую тебя в навигаторе вузов Санкт-Петербурга!" << std::endl;
	for (int i = 1; i < current->children_count; i++) {
		std::cout << current->children[i]->title << std::endl;
	}
	std::cout << current->children[0]->title << std::endl;
	std::cout << "Ввод > ";

	int user_input;
	std::cin >> user_input;
	std::cout << std::endl;
	
	return current->children[user_input];
}

const ns::MenuItem* ns::nah(const MenuItem* current) {
	std::exit(0);
}

const ns::MenuItem* ns::letsgo_spbgu(const MenuItem* current) {
	std::cout << "Здесь перечислены факультеты СПбГУ." << std::endl;
	for (int i = 1; i < current->children_count; i++) {
		std::cout << current->children[i]->title << std::endl;
	}
	std::cout << current->children[0]->title << std::endl;
	std::cout << "Ввод > ";

	int user_input;
	std::cin >> user_input;
	std::cout << std::endl;

	return current->children[user_input];
}
const ns::MenuItem* ns::letsgo_itmo(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const ns::MenuItem* ns::letsgo_polytech(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const ns::MenuItem* ns::letsgo_leti(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const ns::MenuItem* ns::letsgo_go_back(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent->parent;
}
const ns::MenuItem* ns::spbgu_pmpu(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const ns::MenuItem* ns::spbgu_matmeh(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const ns::MenuItem* ns::spbgu_ling(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent;
}
const ns::MenuItem* ns::spbgu_go_back(const MenuItem* current) {
	std::cout << current->title << std::endl << std::endl;
	return current->parent->parent;
}