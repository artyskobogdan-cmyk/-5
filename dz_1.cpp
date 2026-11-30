#include<iostream>


using std::cout;
using std::cin;
using std::endl;

void print_dz_1_1() {
    system("cls");
    cout << "=== Часть 1 / Задание 1 ===" << endl << endl;
    int age = 67;
    double egg = 3.5;
    char dog = 'Z';
    bool car = true;

    std::cout << "Papochka\n";
    std::cout << "vdfhvfhjfgjgerg\n";
    std::cout << "The birds are drawing\n";

    std::cout << "age:" << age << std::endl;
    std::cout << "egg:" << egg << std::endl;
    std::cout << "dog:" << dog << std::endl;
    std::cout << "car:" << car << std::endl;
}

void print_dz_1_2() {
    system("cls");
    cout << "=== Часть 1 / Задание 2 ===" << endl << endl;
    int age = 18;


    std::cout << "Papochka\n";
    std::cout << "vdfhvfhjfgjgerg\n";
    std::cout << "The birds are drawing\n";

    std::cout << "age:" << age << std::endl;
    age = 21;
    std::cout << "age:" << age;

}

void print_dz_1_3() {
    system("cls");
    cout << "=== Часть 1 / Задание 3 ===" << endl << endl;
    std::cout << "Papochka\n";
    std::cout << "vdfhvfhjfgjgerg\n";
    std::cout << "The birds are drawing\n";

    std::string name = "emcmflkfkdf";
    int age = 67;
    double height = 3.5;

    std::cout << "name:" << name << std::endl;
    std::cout << "age:" << age << std::endl;
    std::cout << "height:" << height << std::endl;
}

void print_dz_1_4() {
    system("cls");
    cout << "=== Часть 1 / Задание 4 ===" << endl << endl;
    std::string name = "sa";
    int age = 67;
    double height = 3.5;

    std::string Sa;
    std::cout << "name:" << name << std::endl;
    std::cin >> name;
    std::cout << "hi:" << name << std::endl;
    std::cout << "age:" << age << std::endl;
    std::cin >> age;
    std::cout << "ok:" << age << std::endl;
    std::cout << "height:" << height << std::endl;
    std::cin >> height;
    std::cout << "a:" << height << std::endl;
}

void print_dz_1_5() {
    system("cls");
    cout << "=== Часть 1 / Задание 5 ===" << endl << endl;
    std::cout << "Papochka\n";
    std::cout << "vdfhvfhjfgjgerg\n";
    std::cout << "The birds are drawing\n";

    setlocale(LC_ALL, "");

    int a, b, sum;
    a = 67;
    b = 76;
    sum = a = b;

    std::cout << "sum:" << sum << std::endl;
}

void print_dz_1_6() {
    system("cls");
    cout << "=== Часть 1 / Задание 6 ===" << endl << endl;
	std::cout << "Papochka\n";
	std::cout << "vdfhvfhjfgjgerg\n";
	std::cout << "The birds are drawing\n";

	setlocale(LC_ALL, "");
	int a, b, minus, umnozenie;
	std::cout << "a:" ;
	std::cin >> a;
	std::cout << "b:";
	std::cin >> b;

	minus = a - b;
	umnozenie = a * b;

	std::cout << "minus:" << minus << std::endl;
	std::cout << "umnozenie:" << umnozenie << std::endl;
}

void print_dz_1_7() {
    system("cls");
    cout << "=== Часть 1 / Задание 7 ===" << endl << endl;
    std::cout << "Papochka\n";
    std::cout << "vdfhvfhjfgjgerg\n";
    std::cout << "The birds are drawing\n";

    int minus, umnozenie, summa;
    double a;
    double b;
    std::cout << "a:";
    std::cin >> a;
    std::cout << "b:";
    std::cin >> b;

    minus = a - b;
    summa = a + b;
    umnozenie = a * b;

    std::cout << "minus:" << minus << std::endl;
    std::cout << "summa:" << summa << std::endl;
    std::cout << "umnozenie:" << umnozenie << std::endl;
}

void print_dz_1_8() {
    system("cls");
    cout << "=== Часть 1 / Задание 8 ===" << endl << endl;
    std::cout << "Papochka\n";
    std::cout << "vdfhvfhjfgjgerg\n";
    std::cout << "The birds are drawing\n";

    setlocale(LC_ALL, "");
    int delenie, delenie2;
    int a = 10;
    int b = 3;
    double d = 10.0;
    double f = 13.0;

    delenie = a / b;
    delenie2 = d / f;

    std::cout << "delenie:" << delenie << std::endl;
    std::cout << "delenie dropnux chisel:" << delenie2 << std::endl;
}

void print_dz_1_9() {
    system("cls");
    cout << "=== Часть 1 / Задание 9 ===" << endl << endl;
    std::cout << "Папочка\n";
    std::cout << "Большой папочка\n";
    std::cout << "Экспеременирует с хлебом\n";

    int a, b, c;
    std::cin >> a;
    std::cin >> b;
    c = a % b;
    std::cout << c;
}

void print_dz_1_10() {
    system("cls");
    cout << "=== Часть 1 / Задание 10 ===" << endl << endl;
    setlocale(LC_ALL, "");

    std::cout << "Папочка\n";
    std::cout << "Большой папочка\n";
    std::cout << "Экспеременирует с хлебом\n";

    std::string imiya = "Za";
    char pervui_simvol = 'Z';
    int vozrast = 17;
    double vusota = 194.7;

    std::string Za;
    std::cout << "Как тебя завут?\n";
    std::cin >> imiya;
    std::cout << "Привет, " << imiya << "!\n";
    std::cout << "Сколько тебе лет?\n";
    std::cin >> vozrast;
    std::cout << "Хорошо," << vozrast;
    std::cout << "Какой у тебя рост?\n";
    std::cin >> vusota;
    std::cout << "A," << vusota;
    std::cout << "Какая первая буква твоего имени?\n";
    std::cin >> pervui_simvol;
    std::cout << "ББ," << pervui_simvol;
}

void print_dz_1_11() {
    system("cls");
    cout << "=== Часть 1 / Задание 11 ===" << endl << endl;
    std::cout << "Папочка\n";
    std::cout << "Большой папочка\n";
    std::cout << "Экспеременирует с хлебом\n";

    setlocale(LC_ALL, "");
    int a, b, minus, summa, umnozenie, delenie;
    std::cin >> a;
    std::cin >> b;

    minus = a - b;
    summa = a + b;
    umnozenie = a * b;
    delenie = a / b;

    std::cout << "Вычетание:" << minus << std::endl;
    std::cout << "Сумма:" << summa << std::endl;
    std::cout << "Умножение:" << umnozenie << std::endl;
    std::cout << "Разность:" << delenie << std::endl;
}

void print_dz_1_12() {
    system("cls");
    cout << "=== Часть 1 / Задание 12 ===" << endl << endl;
    std::string product = "стул";
    int prise = 23000;
    int NumberOfItems = 12;

    std::string rockingChair;
    std::cout << "ЧТо мы хотите купить?\n";
    std::cin >> product;
    std::cout << "хорошо, " << product << "!\n";
    std::cout << "сколько это стиот?\n";
    std::cin >> prise;
    std::cout << "ага, " << prise << "!\n";
    std::cout << "сколько в наличии?\n";
    std::cin >> NumberOfItems;
    std::cout << "ЭТО значит, " << NumberOfItems << "!\n";
}

void print_dz_1_13() {
    system("cls");
    cout << "=== Часть 1 / Задание 13 ===" << endl << endl;
    setlocale(LC_ALL, "");
    int a = 854457;
    int b = 3600;
    int c = 60;

    std::cout << " Часы: " << a / b;
    std::cout << " Минуты: " << a / c;
}

void print_dz_1_14() {
    system("cls");
    cout << "=== Часть 1 / Задание 14 ===" << endl << endl;
    setlocale(LC_ALL, "");
    int a, b, c, d, e, summa;
    double srednee;

    std::cout << "Выбери свою оценку\n";
    std::cin >> a;
    std::cin >> b;
    std::cin >> c;
    std::cin >> d;
    std::cin >> e;
    summa = a + b + c + d + e;
    srednee = summa / 5;

    std::cout << " Сумма: " << summa;
    std::cout << " Среднее арифметическое: " << srednee;
}

void print_dz_1_15() {
    system("cls");
    cout << "=== Часть 1 / Задание 15 ===" << endl << endl;
    setlocale(LC_ALL, "");
    std::string name = "Zov";
    int helth;
    int yron;
    int hilka;

    std::string rockingChair;
    std::cout << "Сколько у тебя здоровья?\n";
    std::cin >> helth;
    std::cout << "хорошо, " << helth << "!\n";
    std::cout << "Сколько получено урона?\n";
    std::cin >> yron;
    std::cout << "ага, " << yron << "!\n";
    std::cout << "Сколько хочешь востановить?\n";
    std::cin >> hilka;
    std::cout << "Значит, " << hilka << "!\n";

    std::cout << "Получено урона: " << helth - yron;
    std::cout << " Востановлено здоровья: " << hilka + helth;
}
