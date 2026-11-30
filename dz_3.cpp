#include<iostream>

using std::cout;
using std::cin;
using std::endl;


void print_dz_3_14() {
    system("cls");
        int enemy1_position = 5;
        int enemy_2_position = 1;

        int current_position = 0;

        cout << "Enter player current position:\n";
        cin >> current_position;

        if (current_position < 0 || current_position > 10) {
            cout << "Player position invalid: " << current_position << " exiting...";
            return;
        }

        int user_action = 0;
        cout << "Enter user action (1 - move left, 2 - move right, 3 - skip):\n";
        cin >> user_action;

        switch (user_action) {
        case 1:
            current_position -= 1;
            break;
        case 2:
            current_position += 1;
            break;
        case 3:
            cout << "Doing nothing\n";
            break;
        default:
            cout << "Invalid action, exiting...";
            return;
        }

        cout << "Player position after action: " << current_position << std::endl;

        auto is_position_invalid = current_position < 0 || current_position > 10;

        if (is_position_invalid) {
            cout << "Invalid position after action: " << current_position << " exiting...";
            return;
        }

        if (current_position == enemy1_position || current_position == enemy_2_position) {
            cout << "Attacking enemy now!\n";
        }

        cout << "The journey is ended";

    }

void print_dz_3_1() {
    system("cls");
    int vozrast;
    cin >> vozrast;

    if (vozrast >= 18)
    {
        cout << vozrast << " Вы совершенно летний";
    }
    else
    {
        cout << vozrast << " Вы не совершенно летний";
    }
}

void print_dz_3_2() {
    system("cls");
    int chislo;
    cin >> chislo;
    if (chislo > 0) {
        cout << "число больше нуля";
    }
    else if (chislo < 0) {
        cout << "число меньше нуля";
    }
    else { cout << "число ровно нулю"; }
}

void print_dz_3_3() {
    system("cls");
    int a;
    int b;
    cin >> a;
    cin >> b;
    cout << a << " " << b << endl;
    if (a > b) {
        cout << "Первое число больше";
    }
    else if (a < b) {
        cout << "второе число больше";
    }
}

void print_dz_3_4() {
    system("cls");
    int a;
    cin >> a;
    if (a % 2 == 0) {
        cout << "число четное";
    }
    else { cout << "число нечетное"; }
}

void print_dz_3_5() {
    system("cls");
    int a, b, c;
    cin >> a;
    cin >> b;
    cin >> c;
    int max = a;
    if (b > max)
    {
        max = b;
    }
    else if (c > max)
    {
        max = c;
    }
    cout << a << " " << b << " " << c << " " << endl;
    cout << max;
}

void print_dz_3_6() {
    system("cls");
    int bally;
    cin >> bally;

    if (bally >= 90) {
        cout << "отлично";
    }

    else if (bally <= 89 && bally >= 70) {
        cout << "хорошо";
    }

    else if (bally <= 69 && bally >= 50) {
        cout << "Удовлетворительно";
    }

    else if (bally <= 49 && bally >= 0) {
        cout << "Неудовлетворительно";
    }
}

void print_dz_3_7() {
    system("cls");
    int vozrast;
    cin >> vozrast;

    if (vozrast < 7) {
        cout << "бесплатно";
    }

    else if (vozrast <= 17 && vozrast >= 7) {
        cout << "250";
    }

    else if (vozrast <= 59 && vozrast >= 18) {
        cout << "500";
    }

    else if (vozrast >= 60) {
        cout << "300";
    }
}

void print_dz_3_8() {
    system("cls");
    double stoimost;
    double skidka;
    cin >> stoimost;

    if (stoimost >= 3000 and stoimost <= 10000)
    {
        skidka = 0.05;
    }

    else (stoimost > 10000);
    {
        skidka = 0.10;
    }

    cout << stoimost << endl;
    cout << stoimost - (stoimost * skidka);
}

void print_dz_3_9() {
    system("cls");
    int vozrast;
    bool soprovozhdaushiy;
    bool bilet;
    std::cin >> vozrast;
    std::cin >> bilet;
    std::cin >> soprovozhdaushiy;

    if (vozrast >= 18 && bilet == 1) {
        std::cout << "Prohod razresh";
    }
    else if (vozrast < 18 && soprovozhdaushiy == 1) {
        std::cout << "Prohod razresh";
    }
    else {
        std::cout << "Prohod zapresh";
    }
}

void print_dz_3_10() {
    system("cls");
    int summapokup;
    bool activpodpiska;
    std::cin >> summapokup;
    std::cin >> activpodpiska;

    if (summapokup >= 3000 or activpodpiska == 1) {

        std::cout << "obshaya summa" << summapokup << "rub";
    }
    else {
        std::cout << "obshaya summa s dostavkoy" << summapokup + 350 << "rub";
    }
}

void print_dz_3_11() {
    system("cls");
    bool parol;
    bool ban;
    std::cin >> parol;
    std::cin >> ban;

    if (parol == 1 && ban == 0) {

        std::cout << "avtorizacia yspeshno";
    }
    else {
        std::cout << "vi ne avtorizirovanny";
    }

}

void print_dz_3_12() {
    system("cls");
    int vozrast;
    int dohod;
    bool dolg;
    bool polych;
    int a = 0;
    std::cin >> vozrast;
    std::cin >> dohod;
    std::cin >> dolg;
    std::cin >> polych;

    if (vozrast >= 21 and vozrast <= 65 and dolg == 0) {

        a += 1;
    }
    if (dohod > 80000 or polych == 1) {
        a += 1;
    }

    if (a == 2)
    {
        std::cout << "Kredit odobren";
    }
    else std::cout << "Kredit ne odobren";
}

void print_dz_3_13() {
    system("cls");
    cout << "не сделал:(" << endl;
}