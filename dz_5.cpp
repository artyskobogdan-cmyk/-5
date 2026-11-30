#include <iostream>
#include <windows.h>

using std::cout;
using std::cin;
using std::endl;

void print_dz_5_1() {
    system("cls");
    cout << "=== Часть 5 / Задание 1 ===" << endl << endl;
    int colichestvo;
    int temperatura;
    int max_temperatura = 0;
    int min_temperatura = 50;
    int temperatura_bolshe_25 = 0;
    double srednee = 0;
    cout << "Введите количество измерений тнемпературы от 1 до 20 включительно: " << endl;
    cin >> colichestvo;
    for (int i = 1; i <= colichestvo; i++) {
        cout << "Введите температуру: ";
        cin >> temperatura;
        if (temperatura < min_temperatura) {
            min_temperatura = temperatura;
        }
        if (temperatura > max_temperatura) {
            max_temperatura = temperatura;
        }
        srednee += temperatura;
        if (temperatura > 25) {
            temperatura_bolshe_25 += 1;
        }
    }
    cout << "Количество введеных значений: " << colichestvo << endl;
    cout << "Минимальная температура: " << min_temperatura << endl;
    cout << "Максммальная температура: " << max_temperatura << endl;
    cout << "Сумма всех температур: " << srednee << endl;
    cout << "Среднее арифметическое всех температур: " << srednee / colichestvo << endl;
    cout << "Tемператур большще 25: " << temperatura_bolshe_25 << endl;
}

void print_dz_5_2() {
    system("cls");
    cout << "=== Часть 5 / Задание 2 ===" << endl << endl;
    int iznachalniy_butshet;
    int colichestvo_true = 0;
    int colichestvo_false = 0;
    cout << "Введите количество бюджета: ";
    cin >> iznachalniy_butshet;
    int butshet = iznachalniy_butshet;
    int colichestvo;
    cout << "Введите количество покупок от 1 до 12: ";
    cin >> colichestvo;
    int stoimost_pokupky;
    for (int i = 1; i <= colichestvo; i++) {
        cout << "Введите стоимость покупки: ";
        cin >> stoimost_pokupky;
        if (stoimost_pokupky <= butshet) {
            butshet -= stoimost_pokupky;
            cout << "покупка на сумму: " << stoimost_pokupky << " прошла успешно" << endl;
            colichestvo_true++;
            cout << "Оставшееся средства " << butshet << endl;
        }
        else if (stoimost_pokupky > butshet) {
            cout << "покупка на сумму: " << stoimost_pokupky << " отклонена, недостаточно средств" << endl;
            colichestvo_false++;
            cout << "Оставшееся средства " << butshet << endl;
        }
    }
    cout << "Начальный бюджет: " << iznachalniy_butshet << endl;
    cout << "Количество запланированых покупок: " << colichestvo << endl;
    cout << "Количество совершенных покупок: " << colichestvo_true << endl;
    cout << "Количество отклоненных покупок: " << colichestvo_false << endl;
    cout << "Потраченые средства: " << iznachalniy_butshet - butshet << endl;
    cout << "Оставшееся средства " << butshet << endl;
}

void print_dz_5_3() {
    system("cls");
    cout << "=== Часть 5 / Задание 3 ===" << endl << endl;
    cout << "Введите время до запуска орешника в секундах: ";
    int vremya_do_zapuska;
    cin >> vremya_do_zapuska;
    cout << "Введите величину шага обратного отсчёта от 2 до 60 секунд включительно: ";
    int vicgina_chaga;
    cin >> vicgina_chaga;
    while (vremya_do_zapuska > vicgina_chaga) {
        if (vremya_do_zapuska > 30) {
            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
            SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
            cout << "До запуска: " << vremya_do_zapuska << endl;
            vremya_do_zapuska -= vicgina_chaga;
        }
        if (vremya_do_zapuska <= 30) {
            HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
            SetConsoleTextAttribute(hConsole, FOREGROUND_RED | FOREGROUND_GREEN);
            cout << "До запуска: " << vremya_do_zapuska << endl;
            vremya_do_zapuska -= vicgina_chaga;
        }
    }
    HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
    SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
    cout << "До запуска: 0" << endl;
    cout << "Пуск" << endl;
}

void print_dz_5_4() {
    system("cls");
    cout << "=== Часть 5 / Задание 4 ===" << endl << endl;
    int ocenka = 1;
    double srednee = 0;
    int colychestvo = 0;
    int colychestvo_true = 0;
    int colychestvo_false = 0;
    int colychestvo_netralnuh = 0;
    while (ocenka != 0) {
        cout << "Введите оценку: ";
        cin >> ocenka;
        if (ocenka != 0) {
            cout << "Введенная оценка: " << ocenka << endl;
        }
        if (ocenka < 3 and ocenka != 0) {
            colychestvo_false++;
        }
        if (ocenka > 3 and ocenka < 6) {
            colychestvo_true++;
        }
        if (ocenka == 3) {
            colychestvo_netralnuh++;
        }
        srednee += ocenka;
        colychestvo++;
        if (ocenka == 0) {
            colychestvo -= 1;
        }
    }
    ocenka -= 1;
    cout << "Опрос завершен" << endl;
    cout << "Общее количество оценок: " << colychestvo << endl;
    cout << "Количество нейтральных оценок: " << colychestvo_netralnuh << endl;
    cout << "Количество положительных оценок: " << colychestvo_true << endl;
    cout << "Количество отрицательных оценок: " << colychestvo_false << endl;
    cout << "Среднее арифметическое: " << srednee << endl;
}
//Разработайте консольную программу для обработки результатов проверки скорости нескольких автомобилей.
//Пользователь вводит количество автомобилей от 1 до 12 включительно.
//Для каждого автомобиля последовательно вводятся фактическая скорость в целых километрах в час от 0 до 220 включительно и признак наличия предыдущего нарушения : 1 означает,
//что водитель ранее нарушал скоростной режим, 0 - что предыдущих нарушений не было.
//На участке дороги действует ограничение скорости 60 км / ч.
//Если автомобиль движется со скоростью не более 60 км / ч, нарушение отсутствует.
//При превышении от 1 до 10 км / ч включительно назначается предупреждение без денежного штрафа, при превышении от 11 до 30 км / ч включительно штраф составляет 500 рублей,
//от 31 до 50 км / ч включительно - 1500 рублей, при превышении более чем на 50 км / ч - 3000 рублей.
//Если у водителя имеется предыдущее нарушение, денежный штраф за текущее нарушение увеличивается в два раза.
//При отсутствии текущего нарушения или назначении предупреждения наличие предыдущего нарушения не приводит к денежному штрафу.
//Превышение скорости не может быть отрицательным и принимается равным нулю при соблюдении ограничения.
//Каждый автомобиль учитывается ровно в одной из трёх категорий : без нарушения, с предупреждением или с денежным штрафом.
//Выведите на экран количество проверенных автомобилей, скорость и признак предыдущего нарушения для каждого автомобиля, 
//величину превышения, результат проверки, первоначальную и окончательную суммы штрафа, количество автомобилей в каждой категории и общую сумму назначенных денежных штрафов.

void print_dz_5_5() {
    system("cls");
    cout << "=== Часть 5 / Задание 5 ===" << endl << endl;
    int colichestvo_avto;
    cout << "Количество автомобилей от 1 до 12 включительно: ";
    cin >> colichestvo_avto;
    int skorost;
    bool nalychie_narusheniya;
    int shtraf;
    for (int i = 1; i <= colichestvo_avto; i++) {
        cout << "Введите фактическую скорость в целых километрах в час от 0 до 220 включительно: ";
        cin >> skorost;
        cout << "Введите признак наличия предыдущего нарушения: ";
        cin >> nalychie_narusheniya;
        if (skorost > 110) {
            cout << "Штраф составляет 3000 рублей" << endl;
            cout << "Превышение на: " << skorost - 60 << endl;
        }
        if (skorost <= 60) {
            cout << "Нарушение отсутствует" << endl;
        }
        if (skorost > 60 and skorost <= 70) {
            shtraf = 0;
            cout << "Назначается предупреждение без денежного штрафа" << endl;
        }
        if (skorost > 70 and skorost <= 90) {
            shtraf = 500;
            cout << "Штраф составляет: " << shtraf << "рублей" << endl;
            cout << "Превышение на: " << skorost - 60 << endl;
        }
        if (skorost > 90 and skorost <= 110) {
            shtraf = 1500;
            cout << "Штраф составляет: " << shtraf << "рублей" << endl;
            cout << "Превышение на: " << skorost - 60 << endl;
        }

        if (skorost > 70 and nalychie_narusheniya == 1)

    }
}

void print_dz_5_6() {
    system("cls");
    cout << "=== Часть 5 / Задание 6 ===" << endl << endl;

}

void print_dz_5_7() {
    system("cls");
    cout << "=== Часть 5 / Задание 7 ===" << endl << endl;

}

void print_dz_5_8() {
    system("cls");
    cout << "=== Часть 5 / Задание 8 ===" << endl << endl;

}

void print_dz_5_9() {
    system("cls");
    cout << "=== Часть 5 / Задание 9 ===" << endl << endl;

}
