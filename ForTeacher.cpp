//#include <iostream>
//#include <Windows.h>
//#include <conio.h>
//using namespace std;
//
//
//int main() {
//	std::string menu[] = { "Первое Домашнее задание", "Second task", "Third task" };
//	int selected = 0;
//	const int menu_size = 3;
//	while (true)
//		{
//			system("cls");
//			// Enter 13
//			// Ecs 27
//			for (int i = 0; i < menu_size; i++)
//			{
//				if (i == selected) {
//					cout << " > ";
//				}
//				else {
//					cout << "   ";
//				}
//				cout << menu[i] << endl;
//			}
//
//			int key = _getch();
//
//			if (key == 224 or key == 0)
//			{
//				key = _getch();
//				if (key == 72) {
//					selected = (selected - 1 + menu_size) % menu_size;
//				}
//				else if (key == 80) {
//					selected = (selected + 1) % menu_size;
//				}
//			}
//		}
//}