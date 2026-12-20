#pragma once
#include "menu.hpp"

namespace ns {
	const MenuItem* show_menu(const MenuItem* current);
	const MenuItem* nah(const MenuItem* current);
	
	const MenuItem* letsgo_spbgu(const MenuItem* current);
	const MenuItem* letsgo_itmo(const MenuItem* current);
	const MenuItem* letsgo_polytech(const MenuItem* current);
	const MenuItem* letsgo_leti(const MenuItem* current);
	const MenuItem* letsgo_go_back(const MenuItem* current);

	const MenuItem* spbgu_pmpu(const MenuItem* current);
	const MenuItem* spbgu_matmeh(const MenuItem* current);
	const MenuItem* spbgu_ling(const MenuItem* current);
	const MenuItem* spbgu_go_back(const MenuItem* current);
}