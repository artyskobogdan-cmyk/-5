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

void print_dz_5_5() {
    system("cls");
    cout << "=== Часть 5 / Задание 5 ===" << endl << endl;
    int colichestvo_avto;
    cout << "Количество автомобилей от 1 до 12 включительно: ";
    cin >> colichestvo_avto;
    int skorost;
    bool nalychie_narusheniya;
    int shtraf;
    int colichestvo_avto_bez_naruchenyi = 0;
    int colichestvo_avto_s_naruchenyim = 0;
    int colichestvo_avto_s_predupreshdeniem = 0;
    for (int i = 1; i <= colichestvo_avto; i++) {
        cout << "Введите фактическую скорость в целых километрах в час от 0 до 220 включительно: ";
        cin >> skorost;
        cout << "Введите признак наличия предыдущего нарушения: ";
        cin >> nalychie_narusheniya;
        if (skorost > 70 and nalychie_narusheniya == 1) {
        }
        if (skorost <= 60) {
            cout << "Нарушение отсутствует" << endl;
            colichestvo_avto_bez_naruchenyi++;
        }
        if (skorost > 60 and skorost <= 70) {
            shtraf = 0;
            cout << "Штраф составляет: " << shtraf << " рублей" << endl;
            cout << "Превышение на: " << skorost - 60 << endl;
            colichestvo_avto_s_predupreshdeniem++;
        }
        if (skorost > 70 and skorost <= 90) {
            shtraf = 500;
            if (nalychie_narusheniya == 1) {
                shtraf *= 2;
            }
            cout << "Штраф составляет: " << shtraf << " рублей" << endl;
            cout << "Превышение на: " << skorost - 60 << endl;
        }
        if (skorost > 90 and skorost <= 110) {
            shtraf = 1500;
            if (nalychie_narusheniya == 1) {
                shtraf *= 2;
                colichestvo_avto_s_naruchenyim++;
            }
            cout << "Штраф составляет: " << shtraf << " рублей" << endl;
            cout << "Превышение на: " << skorost - 60 << endl;
        }
    }
    cout << "Количество проверенных автомобилей: " << colichestvo_avto << endl;
    cout << "Количество автомобилей с нарушением: " << colichestvo_avto_s_naruchenyim << endl;
    cout << "Количество автомобилей с предупреждением: " << colichestvo_avto_s_predupreshdeniem << endl;
    cout << "Количество автомобилей без нарушений: " << colichestvo_avto_bez_naruchenyi<< endl;
}
//Разработайте консольную программу для имитации авторизации пользователя в системе с ограниченным количеством попыток.
//В системе заранее установлен правильный код доступа 4826. 
//Пользователь вводит состояние блокировки аккаунта : значение 1 означает, что аккаунт заблокирован, значение 0 - что аккаунт доступен для авторизации.
//Если аккаунт изначально заблокирован, ввод кода доступа не производится и авторизация невозможна.
//Для незаблокированного аккаунта предоставляется не более трёх попыток ввода кода.
//Каждый ввод представляет собой целое число от 0 до 9999 включительно.
//Если введённый код совпадает с установленным, авторизация считается успешной, а дальнейшие попытки не запрашиваются.
//Если код неверный, пользователь может повторить попытку при условии, что установленный лимит ещё не исчерпан.
//После трёх неудачных попыток аккаунт блокируется.
//Правильный код, введённый на третьей попытке, означает успешную авторизацию и не приводит к блокировке.
//Выведите на экран исходное состояние блокировки аккаунта, результат каждой выполненной попытки, 
//количество использованных попыток, количество неудачных попыток, итоговое состояние блокировки и результат авторизации.

void print_dz_5_6() {
    system("cls");
    cout << "=== Часть 5 / Задание 6 ===" << endl << endl;
    int parol = 0;
    bool sostoyanie_blokirovki;
    int schetchik = 3;
    while(parol != 4826) {
        cout << "Введите пароль: ";
        cin >> parol;
        cout << parol << endl;
        schetchik--;
        if (schetchik == 0) {
            break;
        }

    }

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
