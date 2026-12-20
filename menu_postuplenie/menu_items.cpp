#include <cstddef>
#include "menu_items.hpp"
#include "menu_func.hpp"
const ns::MenuItem ns::SPBGU_PMPU = {
	"1 - ПМ-ПУ", ns::spbgu_pmpu, &ns::LETSGO_SPBGU
};
const ns::MenuItem ns::SPBGU_MATMEH = {
	"2 - МатМех", ns::spbgu_matmeh, &ns::LETSGO_SPBGU
};
const ns::MenuItem ns::SPBGU_LING = {
	"3 - Лингвистический", ns::spbgu_ling, &ns::LETSGO_SPBGU
};
const ns::MenuItem ns::SPBGU_GO_BACK = {
	"0 - Выйти в предыдущее меню", ns::spbgu_go_back, &ns::LETSGO_SPBGU
};

namespace {
	const ns::MenuItem* const spbgu_children[] = {
		&ns::SPBGU_GO_BACK,
		&ns::SPBGU_PMPU,
		&ns::SPBGU_MATMEH,
		&ns::SPBGU_LING,
	};
	const int spbgu_size = sizeof(spbgu_children) / sizeof(spbgu_children[0]);
}

const ns::MenuItem ns::LETSGO_SPBGU = {
	"1 - СПбГУ", ns::letsgo_spbgu, &ns::LETSGO, spbgu_children, spbgu_size
};
const ns::MenuItem ns::LETSGO_ITMO = {
	"2 - ИТМО", ns::letsgo_itmo, &ns::LETSGO
};
const ns::MenuItem ns::LETSGO_POLYTECH = {
	"3 - Политех", ns::letsgo_polytech, &ns::LETSGO
};
const ns::MenuItem ns::LETSGO_LETI = {
	"4 - ЛЭТИ", ns::letsgo_leti, &ns::LETSGO
};
const ns::MenuItem ns::LETSGO_GO_BACK = {
	"0 - Выйти в главное меню", ns::letsgo_go_back, &ns::LETSGO
};
namespace {
	const ns::MenuItem* const letsgo_children[] = {
		&ns::LETSGO_GO_BACK,
		&ns::LETSGO_SPBGU,
		&ns::LETSGO_ITMO,
		&ns::LETSGO_POLYTECH,
		&ns::LETSGO_LETI,
	};
	const int letsgo_size = sizeof(letsgo_children) / sizeof(letsgo_children[0]);
}

const ns::MenuItem ns::LETSGO = {
	"1 - Посмотреть университеты Санкт-Петербурга.", ns::show_menu, &ns::MAIN, letsgo_children, letsgo_size
};
const ns::MenuItem ns::NAH{
	"0 - Я уже студент.", ns::nah, &ns::MAIN
};

namespace {
	const ns::MenuItem* const main_children[] = {
		&ns::NAH,
		&ns::LETSGO
	};
	const int main_size = sizeof(main_children) / sizeof(main_children[0]);
}
const ns::MenuItem ns::MAIN = {
	nullptr, ns::show_menu, nullptr, main_children, main_size
};


