#include "pod_menu.h"
#include "dz_1.h"
#include "dz_2.h"
#include "dz_3.h"
#include "dz_4.h"
#include "dz_5.h"
#include "dz_6.h"


#include <iostream>
#include <windows.h>
#include <conio.h>

using namespace std;
string pod_menu[] = {
			"Задание 1","Задание 2","Задание 3","Задание 4","Задание 5","Задание 6","Задание 7",
			"Задание 8","Задание 9","Задание 10","Задание 11","Задание 12",
			"Задание 13","Задание 14","Задание 15","Задание 16","Задание 17","Задание 18",
			"Задание 19","Задание 20","Задание 21","Задание 22","Задание 23","Задание 24","Задание 25", };

int main() {
	SetConsoleOutputCP(65001);
	SetConsoleCP(65001);
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_INTENSITY | FOREGROUND_RED);
	string main_menu[] = {
		"Домашнее задание 1","Домашнее задание 2","Домашнее задание 3","Домашнее задание 4","Домашнее задание 5",
		"Домашнее задание 6","Домашнее задание 7","Домашнее задание 8",
		"Домашнее задание 9","Домашнее задание 10","Домашнее задание 11",
		"Домашнее задание 12","Домашнее задание 13","Домашнее задание 14","Домашнее задание 15",

	};

	int selected_main_menu_value = switch_menu("Главное меню", main_menu, 15);

	if (selected_main_menu_value == -1) {
		return 0;
	}
	//дз 1
	switch (selected_main_menu_value) {
		// выбрана 3 домашка в главном меню
	case 0:
		// список заданий из 3 домашнего задания

		int selected_pod_menu = switch_menu("Меню ДЗ 1", pod_menu, 15);

		if (selected_pod_menu == -1) {

		}
		if (selected_pod_menu == 0) { print_dz_1_1(); }
		if (selected_pod_menu == 1) { print_dz_1_2(); }
		if (selected_pod_menu == 2) { print_dz_1_3(); }
		if (selected_pod_menu == 3) { print_dz_1_4(); }
		if (selected_pod_menu == 4) { print_dz_1_5(); }
		if (selected_pod_menu == 5) { print_dz_1_6(); }
		if (selected_pod_menu == 6) { print_dz_1_7(); }
		if (selected_pod_menu == 7) { print_dz_1_8(); }
		if (selected_pod_menu == 8) { print_dz_1_9(); }
		if (selected_pod_menu == 9) { print_dz_1_10(); }
		if (selected_pod_menu == 10) { print_dz_1_11(); }
		if (selected_pod_menu == 11) { print_dz_1_12(); }
		if (selected_pod_menu == 12) { print_dz_1_13(); }
		if (selected_pod_menu == 13) { print_dz_1_14(); }
		if (selected_pod_menu == 14) { print_dz_1_15(); }

	}

	// дз 2
	switch (selected_main_menu_value) {
		// выбрана 3 домашка в главном меню
	case 1:
		// список заданий из 3 домашнего задания

		int selected_pod_menu = switch_menu("Меню ДЗ 2", pod_menu, 25);

		if (selected_pod_menu == -1) {

		}
		if (selected_pod_menu == 0) { print_dz_2_1(); }
		if (selected_pod_menu == 1) { print_dz_2_2(); }
		if (selected_pod_menu == 2) { print_dz_2_3(); }
		if (selected_pod_menu == 3) { print_dz_2_4(); }
		if (selected_pod_menu == 4) { print_dz_2_5(); }
		if (selected_pod_menu == 5) { print_dz_2_6(); }
		if (selected_pod_menu == 6) { print_dz_2_7(); }
		if (selected_pod_menu == 7) { print_dz_2_8(); }
		if (selected_pod_menu == 8) { print_dz_2_9(); }
		if (selected_pod_menu == 9) { print_dz_2_10(); }
		if (selected_pod_menu == 10) { print_dz_2_11(); }
		if (selected_pod_menu == 11) { print_dz_2_12(); }
		if (selected_pod_menu == 12) { print_dz_2_13(); }
		if (selected_pod_menu == 13) { print_dz_2_14(); }
		if (selected_pod_menu == 14) { print_dz_2_15(); }
		if (selected_pod_menu == 15) { print_dz_2_16(); }
		if (selected_pod_menu == 16) { print_dz_2_17(); }
		if (selected_pod_menu == 17) { print_dz_2_18(); }
		if (selected_pod_menu == 18) { print_dz_2_19(); }
		if (selected_pod_menu == 19) { print_dz_2_20(); }
		if (selected_pod_menu == 20) { print_dz_2_21(); }
		if (selected_pod_menu == 21) { print_dz_2_22(); }
		if (selected_pod_menu == 22) { print_dz_2_23(); }
		if (selected_pod_menu == 23) { print_dz_2_24(); }
		if (selected_pod_menu == 24) { print_dz_2_25(); }
	}

	// дз 3
	switch (selected_main_menu_value) {
	// выбрана 3 домашка в главном меню
	case 2:
		// список заданий из 3 домашнего задания

		int selected_pod_menu = switch_menu("Меню ДЗ 3", pod_menu, 14);

		if (selected_pod_menu == -1) {
			
		}
		if (selected_pod_menu == 0) {print_dz_3_1();}
		if (selected_pod_menu == 1) {print_dz_3_2();}
		if (selected_pod_menu == 2) {print_dz_3_3();}
		if (selected_pod_menu == 3) {print_dz_3_4();}
		if (selected_pod_menu == 4) {print_dz_3_5();}
		if (selected_pod_menu == 5) {print_dz_3_6();}
		if (selected_pod_menu == 6) {print_dz_3_7();}
		if (selected_pod_menu == 7) {print_dz_3_8();}
		if (selected_pod_menu == 8) {print_dz_3_9();}	
		if (selected_pod_menu == 9) {print_dz_3_10();}
		if (selected_pod_menu == 10) {print_dz_3_11();}
		if (selected_pod_menu == 11) {print_dz_3_12();}
		if (selected_pod_menu == 12) {print_dz_3_13();}
		if (selected_pod_menu == 13) {print_dz_3_14();}
	}

	// дз 4
	switch (selected_main_menu_value) {
		// выбрана 4 домашка в главном меню
	case 3:
		// список заданий из 4 домашнего задания

		int selected_pod_menu = switch_menu("Меню ДЗ 4", pod_menu, 18);

		if (selected_pod_menu == -1) {

		}
		if (selected_pod_menu == 0) { print_dz_4_1(); }
		if (selected_pod_menu == 1) { print_dz_4_2(); }
		if (selected_pod_menu == 2) { print_dz_4_3(); }
		if (selected_pod_menu == 3) { print_dz_4_4(); }
		if (selected_pod_menu == 4) { print_dz_4_5(); }
		if (selected_pod_menu == 5) { print_dz_4_6(); }
		if (selected_pod_menu == 6) { print_dz_4_7(); }
		if (selected_pod_menu == 7) { print_dz_4_8(); }
		if (selected_pod_menu == 8) { print_dz_4_9(); }
		if (selected_pod_menu == 9) { print_dz_4_10(); }
		if (selected_pod_menu == 10) { print_dz_4_11(); }
		if (selected_pod_menu == 11) { print_dz_4_12(); }
		if (selected_pod_menu == 12) { print_dz_4_13(); }
		if (selected_pod_menu == 13) { print_dz_4_14(); }
		if (selected_pod_menu == 14) { print_dz_4_15(); }
		if (selected_pod_menu == 15) { print_dz_4_16(); }
		if (selected_pod_menu == 16) { print_dz_4_17(); }
		if (selected_pod_menu == 17) { print_dz_4_18(); }
	}

	// дз 5
	switch (selected_main_menu_value) {
		// выбрана 5 домашка в главном меню
	case 4:
		// список заданий из 5 домашнего задания

		int selected_pod_menu = switch_menu("Меню ДЗ 5", pod_menu, 9);

		if (selected_pod_menu == -1) {

		}
		if (selected_pod_menu == 0) { print_dz_5_1(); }
		if (selected_pod_menu == 1) { print_dz_5_2(); }
		if (selected_pod_menu == 2) { print_dz_5_3(); }
		if (selected_pod_menu == 3) { print_dz_5_4(); }
		if (selected_pod_menu == 4) { print_dz_5_5(); }
		if (selected_pod_menu == 5) { print_dz_5_6(); }
		if (selected_pod_menu == 6) { print_dz_5_7(); }
		if (selected_pod_menu == 7) { print_dz_5_8(); }
		if (selected_pod_menu == 8) { print_dz_5_9(); }
	}

	// дз 6
	switch (selected_main_menu_value) {
		// выбрана 6 домашка в главном меню
	case 5:
		// список заданий из 6 домашнего задания

		int selected_pod_menu = switch_menu("Меню ДЗ 5", pod_menu, 10);

		if (selected_pod_menu == -1) {

		}
		if (selected_pod_menu == 0) { print_dz_6_1(); }
		if (selected_pod_menu == 1) { print_dz_6_2(); }
		if (selected_pod_menu == 2) { print_dz_6_3(); }
		if (selected_pod_menu == 3) { print_dz_6_4(); }
		if (selected_pod_menu == 4) { print_dz_6_5(); }
		if (selected_pod_menu == 5) { print_dz_6_6(); }
		if (selected_pod_menu == 6) { print_dz_6_7(); }
		if (selected_pod_menu == 7) { print_dz_6_8(); }
		if (selected_pod_menu == 8) { print_dz_6_9(); }
		if (selected_pod_menu == 9) { print_dz_6_10(); }
	}
}
