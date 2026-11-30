#include<iostream>

using std::cout;
using std::cin;
using std::endl;
using std::string;

void print_dz_2_1() {
	system("cls");
	cout << "=== Часть 2 / Задание 1 ===" << endl << endl;
	cout <<"Вопросики можно и устно ответить" << endl;
}

void print_dz_2_2() {
	system("cls");
	cout << "=== Часть 2 / Задание 2 ===" << endl << endl;
	cout << "Папочка\n";
	::cout << "Большой папочка\n";
	::cout << "Экспеременирует с хлебом\n";
	int A = 15;
	int B = 30;
	cout << "A:" << A << endl;
	cout << "B:" << B << endl;
	int temp = A;
	A = 30;
	B = temp;
	cout << "A:" << A << endl;
	cout << "B:" << B << endl;
}

void print_dz_2_3() {
	system("cls");
	cout << "=== Часть 2 / Задание 3 ===" << endl << endl;
	double dlina;
	double shyrina;

	cout << "Введите длину: ";
	cin >> dlina;
	cout << "Введите ширину: ";
	cin >> shyrina;
	double ploshayd = dlina * shyrina;
	double pirimetr = 2 * (dlina + shyrina);
	cout << "Площадь: " << ploshayd << "см" << endl;
	cout << "Периметр: " << pirimetr << "см^2" << endl;
}

void print_dz_2_4() {
	system("cls");
	cout << "=== Часть 2 / Задание 4 ===" << endl << endl;
	double rastoyanie;
	double rashod;
	double stoimost;
	cout << "Введите общее расстояние поездки в километрах: ";
	cin >> rastoyanie;
	cout << "Введите средний расход топлива автомобиля в литрах на 100 километров: ";
	cin >> rashod;
	cout << "Введите стоимость одного литра топлива в рублях: ";
	cin >> stoimost;

	double nuzhnoe_kolichestvo_topliva = rastoyanie * rashod;
	double obshchuyu_stoimost_poezdki = nuzhnoe_kolichestvo_topliva * nuzhnoe_kolichestvo_topliva;
	cout << "Общее расстояние поездки в километрах: " << rastoyanie << endl;
	cout << "Средний расход топлива автомобиля в литрах на 100 километров: " << rashod << endl;
	cout << "Стоимость одного литра топлива в рублях: " << stoimost << endl;
	cout << "Количество топлива потраченое для поездки: " << nuzhnoe_kolichestvo_topliva << endl;
	cout << "Стоимость поездки в рублях: " << obshchuyu_stoimost_poezdki << endl;
}

void print_dz_2_5() {
	system("cls");
	cout << "=== Часть 2 / Задание 5 ===" << endl << endl;
	std::string nazvanie_igry = "Нига";
	int god_vypuska = 2027;
	int stoimost_v_rubliakh = 100000;
	char categoriya = 'A';
	bool dostupnosti_igry_dlya_pokupki = true;
	cout << "Названия игры: " << nazvanie_igry << endl;
	cout << "Года выпуска: " << god_vypuska << endl;
	cout << "Стоимости в рублях: " << stoimost_v_rubliakh << endl;
	cout << "Возрастной категории: " << categoriya << endl;
	cout << "Признак доступности игры: " << dostupnosti_igry_dlya_pokupki << endl;
}

void print_dz_2_6() {
	system("cls");
	cout << "=== Часть 2 / Задание 6 ===" << endl << endl;
	string marka_avtomobilya = "Audi";
	int god_vypuska = 2017;
	double Tekushchego_probega_v_kilometrakh = 100000;
	int Kolichestva_topliva_v_bake_v_litrakh = 75;

	cout << "Марка автомобиля: " << marka_avtomobilya << endl;
	cout << "Год выпуска автомобиля: " << god_vypuska << endl;
	cout << "Пробег: " << Tekushchego_probega_v_kilometrakh << endl;
	cout << "Количество топлива до поездки: " << Kolichestva_topliva_v_bake_v_litrakh << endl;

	cout << "Расстояние поездки: 150км" << endl;
	cout << "Количество израсходованного топлива: 14.4" << endl;
	cout << "Пробег: " << Tekushchego_probega_v_kilometrakh + 150 << endl;
	cout << "Количество топлива после поездки: " << Kolichestva_topliva_v_bake_v_litrakh - 14.4 << endl;
}

void print_dz_2_7() {
	system("cls");
	cout << "=== Часть 2 / Задание 7 ===" << endl << endl;
	double radius;
	double π = 3.14159;
	double s;
	double l;
	cout << "Введите радиус: ";
	cin >> radius;
	s = π * radius * radius;
	l = 2 * π * radius;

	cout << "радиус круга: " << radius << "см" << endl;
	cout << "Значение pi: " << π << endl;
	cout << "Площадь круга в квадратных сантиметрах: " << s << endl;
	cout << "Длину окружности в сантиметрах: " << l << endl;
}

void print_dz_2_8() {
	system("cls");
	cout << "=== Часть 2 / Задание 8 ===" << endl << endl;
	int balance = 1000;
	balance += 250;
	cout << "Баланс после получения награды: " << balance << endl;
	balance -= 120;
	cout << "Баланс после покупки предмета: " << balance << endl;
	balance *= 2;
	cout << "Баланс после получения бонуса: " << balance << endl;
}

void print_dz_2_9() {
	system("cls");
	cout << "=== Часть 2 / Задание 9 ===" << endl << endl;
	int posetiteli = 10;
	cout << posetiteli << endl;
	posetiteli++;
	posetiteli++;
	posetiteli++;
	cout << posetiteli << endl;
	posetiteli--;
	posetiteli--;
	cout << posetiteli << endl;
}

void print_dz_2_10() {
	system("cls");
	cout << "=== Часть 2 / Задание 10 ===" << endl << endl;
	int int_ = 67;
	float float_ = 2.54;
	double double_ = 2.658484;
	char char_ = 'a';
	bool bool_ = true;

	cout << "sizeof(int) = " << sizeof(int_) << " байт\n";
	cout << "sizeof(float) = " << sizeof(float_) << " байт\n";
	cout << "sizeof(double) = " << sizeof(double_) << " байт\n";
	cout << "sizeof(char) = " << sizeof(char_) << " байт\n";
	cout << "sizeof(bool) = " << sizeof(bool_) << " байт\n";
}

void print_dz_2_11() {
	system("cls");
	cout << "=== Часть 2 / Задание 11 ===" << endl << endl;
	int a = 17;
	int b = 5;
	double d = 17.0;
	double c = 5.0;

	int delenie_dvukh_tselikh_chisel = a / b;
	int delenie_dvukh_drobnykh_chisel = d / c;
	double vychislenie_ostatka_ot_deleniya_celyh_chisel_s_pomoshchyu_operatora_procent = delenie_dvukh_tselikh_chisel % delenie_dvukh_drobnykh_chisel;

	cout << a << endl;
	cout << b << endl;
	cout << d << endl;
	cout << c << endl;

	cout << delenie_dvukh_tselikh_chisel << endl;
	cout << delenie_dvukh_drobnykh_chisel << endl;
	cout << vychislenie_ostatka_ot_deleniya_celyh_chisel_s_pomoshchyu_operatora_procent << endl;
}

void print_dz_2_12() {
	system("cls");
	cout << "=== Часть 2 / Задание 12 ===" << endl << endl;
	double drobnoe_chislo_tipa_double;
	cin >> drobnoe_chislo_tipa_double;
	int celoe = drobnoe_chislo_tipa_double;
	cout << drobnoe_chislo_tipa_double << endl;
	cout << celoe << endl;
	cout << drobnoe_chislo_tipa_double - celoe << endl;
}

void print_dz_2_13() {
	system("cls");
	cout << "=== Часть 2 / Задание 13 ===" << endl << endl;
	double c;
	cin >> c;
	double f = c * 9 / 5 + 32;
	double k = c + 273.15;
	cout << "C: " << c << endl;
	cout << "F: " << f << endl;
	cout << "K: " << k << endl;
}

void print_dz_2_14() {
	system("cls");
	cout << "=== Часть 2 / Задание 14 ===" << endl << endl;
	double m;
	cin >> m;
	double km = m / 1000;
	double sm = m * 100;
	double mm = m * 1000;
	cout << "Метры: " << m << endl;
	cout << "Километры: " << km << endl;
	cout << "Сантиметры: " << sm << endl;
	cout << "Милиметры: " << mm << endl;
}

void print_dz_2_15() {
	system("cls");
	cout << "=== Часть 2 / Задание 15 ===" << endl << endl;
	int rabochikh_chasov_za_odin_den;
	int stoimost_odnogo_chasa_raboty_v_rubliakh;
	double kolichestvo_otrabotannykh_dnei;

	cin >> rabochikh_chasov_za_odin_den;
	cin >> stoimost_odnogo_chasa_raboty_v_rubliakh;
	cin >> kolichestvo_otrabotannykh_dnei;

	cout << rabochikh_chasov_za_odin_den * stoimost_odnogo_chasa_raboty_v_rubliakh << endl;
	cout << kolichestvo_otrabotannykh_dnei * (rabochikh_chasov_za_odin_den * stoimost_odnogo_chasa_raboty_v_rubliakh) << endl;
}

void print_dz_2_16() {
	system("cls");
	cout << "=== Часть 2 / Задание 16 ===" << endl << endl;
	int obshhee_kolichestvo_konfet, kolichestvo_detej;
	cin >> obshhee_kolichestvo_konfet;
	cin >> kolichestvo_detej;

	cout << obshhee_kolichestvo_konfet / kolichestvo_detej << endl;
	cout << obshhee_kolichestvo_konfet % kolichestvo_detej << endl;
}

void print_dz_2_17() {
	system("cls");
	cout << "=== Часть 2 / Задание 17 ===" << endl << endl;
	int Stoimost_odnogo_napitka_v_rubliakh, kolichestvo_napitkov, kolichestvo_desertov, stoimost_odnogo_desserta_v_rubliakhl;
	double procent;
	cin >> Stoimost_odnogo_napitka_v_rubliakh;
	cin >> kolichestvo_napitkov;
	cin >> stoimost_odnogo_desserta_v_rubliakhl;
	cin >> kolichestvo_desertov;
	int total_desserts = kolichestvo_desertov * stoimost_odnogo_desserta_v_rubliakhl;
	int total_drinks = kolichestvo_napitkov * Stoimost_odnogo_napitka_v_rubliakh;
	int total_sum_minus_procent = total_desserts + total_drinks;
	double total_sum = total_sum_minus_procent * 0.05;
	procent = ((kolichestvo_desertov * stoimost_odnogo_desserta_v_rubliakhl) + (Stoimost_odnogo_napitka_v_rubliakh * kolichestvo_napitkov)) / 100;
	cout << Stoimost_odnogo_napitka_v_rubliakh * kolichestvo_napitkov << endl;
	cout << kolichestvo_desertov * stoimost_odnogo_desserta_v_rubliakhl << endl;
	cout << (kolichestvo_desertov * stoimost_odnogo_desserta_v_rubliakhl) + (Stoimost_odnogo_napitka_v_rubliakh * kolichestvo_napitkov) + (procent * 5) << endl;
}

void print_dz_2_18() {
	system("cls");
	cout << "=== Часть 2 / Задание 18 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_19() {
	system("cls");
	cout << "=== Часть 2 / Задание 19 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_20() {
	system("cls");
	cout << "=== Часть 2 / Задание 20 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_21() {
	system("cls");
	cout << "=== Часть 2 / Задание 21 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_22() {
	system("cls");
	cout << "=== Часть 2 / Задание 22 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_23() {
	system("cls");
	cout << "=== Часть 2 / Задание 23 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_24() {
	system("cls");
	cout << "=== Часть 2 / Задание 24 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}

void print_dz_2_25() {
	system("cls");
	cout << "=== Часть 2 / Задание 25 ===" << endl << endl;
	cout << "Не сохранилось :(" << endl;
}
