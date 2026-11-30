#include <iostream>
#include <Windows.h>
#include <conio.h>

using namespace std;

int switch_menu(string title, string menu_to_handle[], int size) {
	// текущая выбранная позиция в главном меню
	int selected_main_menu_position = 0;

	while (true)
	{
		system("cls");
		// Отрисовка начального меню
		cout << "  === " << title << " === " << endl << endl;
		for (int i = 0; i < size; i++)
		{
			if (i == selected_main_menu_position) {
				cout << " > ";
			}
			else {
				cout << "   ";
			}

			cout << menu_to_handle[i] << endl;
		}

		//ожидание клавиши в начальном меню
		int key = _getch();

		if (key == 224 or key == 0)
		{
			key = _getch();
			// вниз
			if (key == 72) {
				selected_main_menu_position = (selected_main_menu_position - 1 + size) % size;
			}

			// вверх
			else if (key == 80) {
				selected_main_menu_position = (selected_main_menu_position + 1) % size;
			}
		}
		// enter 
		if (key == 13) {
			return selected_main_menu_position;
		};
		if(key == 27) {
			return -1;
		}
	}
}