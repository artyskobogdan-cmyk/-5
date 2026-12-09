#include<iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;




void print_dz_6_1() {
	system("cls");
	cout << "=== Часть 6 / Задание 1 ===" << endl << endl;
	cout << "Вопросы и устно ответить";
}

void print_dz_6_2() {
	system("cls");
	cout << "=== Часть 6 / Задание 2 ===" << endl << endl;
	int rezultat[5] = {};
	int ochki;
	int cumma = 0;
	for (int i = 0;i < 5;i++) {
		cout << "Введите количество очков: ";
		cin >> ochki;
		rezultat[i] = ochki;
		cumma += ochki;
	}
	cout << "Результаты первого, третьего и пятого раундов соотвественно: " << rezultat[0] << " " << rezultat[2] << " " << rezultat[4] << endl;
	cout << "Сумма всех очков: " << cumma << endl;
	cout << "Результаты всех пяти раундов: " << rezultat[0] << " " << rezultat[1] << " " << rezultat[2] << " " << rezultat[3] << " " << rezultat[4] << endl;
}

void print_dz_6_3() {
	system("cls");
	cout << "=== Часть 6 / Задание 3 ===" << endl << endl;
	int sklad[5] = { 12, 0, 7, 25, 4 };
	int poziciya;
	int colichestvo;
	cout << "Введите позицию коорую нужо изменить: ";
	cin >> poziciya;
	if (poziciya == 1) {
		cout << "Введиет количество едениц для поколнение: ";
		cin >> colichestvo;
		sklad[0] += colichestvo;
		cout << "Новое значение: " << sklad[0];
	}
	if (poziciya == 2) {
		cout << "Введиет количество едениц для поколнение: ";
		cin >> colichestvo;
		sklad[1] += colichestvo;
		cout << "Новое значение: " << sklad[1];
	}
	if (poziciya == 3) {
		cout << "Введиет количество едениц для поколнение: ";
		cin >> colichestvo;
		sklad[2] += colichestvo;
		cout << "Новое значение: " << sklad[2];
	}
	if (poziciya == 4) {
		cout << "Введиет количество едениц для поколнение: ";
		cin >> colichestvo;
		sklad[3] += colichestvo;
		cout << "Новое значение: " << sklad[3];
	}
	if (poziciya == 5) {
		cout << "Введиет количество едениц для поколнение: ";
		cin >> colichestvo;
		sklad[4] += colichestvo;
		cout << "Новое значение: " << sklad[4];
	}
	if (poziciya > 5 and poziciya < 1){
		cout << "Такой позиции нет";
	}



}

void print_dz_6_4() {
	system("cls");
	cout << "=== Часть 6 / Задание 4 ===" << endl << endl;
	int viruchka[7] = {};
	double summa = 0;
	int dni_bez_viruchki = 0;
	for (int i = 0; i < 7;i++) {
		cout << "Введите выручку " << i + 1 << " " << "дня :";
		cin >> viruchka[i];
		summa += viruchka[i];
		if (viruchka[i] == 0) {
			dni_bez_viruchki++;
		}
	}
	cout << "Сумма всей выручка за 7 дней: " << summa << endl;
	cout << "Среднее значение всей выручки за 7 дней: " << summa / 7 << endl;
	cout << "Количество дней без выручки: " << dni_bez_viruchki << endl;
}

void print_dz_6_5() {
	system("cls");
	cout << "=== Часть 6 / Задание 5 ===" << endl << endl;
	const int SIZE = 10;
	int detali[SIZE] = {};
	int good_detal = 0;
	int ploxie_detal = 0;
	for (int i = 0; i < SIZE;i++) {
		cout << "Введите размер " << i + 1 << " " << "детали: ";
		cin >> detali[i];
		if (detali[i] >= 98 and detali[i] <= 102) {
			cout << "Деталь под номером " << i + 1 << " " << "Годная" << endl;

			good_detal++;
		}
		if (detali[i] < 98 or detali[i] > 102) {
			cout << "Деталь под номером " << i + 1 << " " << "Бракованная" << endl;

			ploxie_detal++;
		}
	}
	cout << "Количетсво годных деталей: " << good_detal << endl;
	if(ploxie_detal != 0){
		cout << "Количетсво бракованных деталей: " << ploxie_detal << endl;
	}
	if (ploxie_detal == 0) {
		cout << "Браковонные детали отсуствуют" << endl;
	}


}
//Разработайте консольную программу для поиска товара в каталоге из восьми позиций.
//Пользователь последовательно вводит артикулы восьми товаров, затем артикул для поиска.
//Каждый артикул представляет собой строку от 1000 до 9999 включительно.Все артикулы каталога должны храниться в одномерном массиве.
//Правила поиска :
//одинаковые артикулы могут встречаться в нескольких позициях;
//позиции артикула нумеруются от 1 до 8 в порядке ввода;
//поиск должен учитывать все позиции каталога, даже если совпадение уже найдено.
//Программа должна определить :
//общее количество позиций с искомым артикулом;
//номер первой позиции, где артикул встретился, если совпадения есть.
//Выведите на экран номера позиций и их артикулы, искомый артикул, количество совпадений и номер первого совпадения либо информацию об отсутствии товара.

void print_dz_6_6() {
	system("cls");
	cout << "=== Часть 6 / Задание 6 ===" << endl << endl;
	int catalog[8] = {};
	int poziciya;


}

void print_dz_6_7() {
	system("cls");
	cout << "=== Часть 6 / Задание 7 ===" << endl << endl;

}

void print_dz_6_8() {
	system("cls");
	cout << "=== Часть 6 / Задание 8 ===" << endl << endl;

}

void print_dz_6_9() {
	system("cls");
	cout << "=== Часть 6 / Задание 9 ===" << endl << endl;

}

void print_dz_6_10() {
	system("cls");
	cout << "=== Часть 6 / Задание 10 ===" << endl << endl;

}
