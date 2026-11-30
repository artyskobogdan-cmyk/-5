
#include<iostream>

using std::cout;
using std::cin;
using std::endl;

void print_dz_4_1() {
	system("cls");
	cout << "=== Часть 4 / Задание 1 ===" << endl << endl;
	cout << "вопросики можно и устно ответить";
	int inereciy = 100;
	while (inereciy != 0) {
		inereciy -= 1;
		if (inereciy % 2 == 0) {
			cout << inereciy << endl;
		}
	}
}

void print_dz_4_2() {
	system("cls");
	cout << "=== Часть 4 / Задание 2 ===" << endl << endl;
	for (int i = 0; i <= 10; i++)
		cout << i << endl;
}
	            
void print_dz_4_3() {
	system("cls");
	cout << "=== Часть 4 / Задание 3 ===" << endl << endl;
	for (int i = 20; i >= 0; i--) {
		cout << i << endl;
	}
}

void print_dz_4_4() {
	system("cls");
	cout << "=== Часть 4 / Задание 4 ===" << endl << endl;
	for (int i = 0; i <= 30; i++)
		if (i % 2 == 0) {
			cout << i << endl;
		}
}
	           
void print_dz_4_5() {
	system("cls");
	cout << "=== Часть 4 / Задание 5 ===" << endl << endl;
	int yteraciya = 0;
	for (int i = 30; i >= 0; i -= 3) {
		yteraciya += 1;
		cout << i << "    " << yteraciya << endl;
	}
}
	            	
void print_dz_4_6() {
	system("cls");
	cout << "=== Часть 4 / Задание 6 ===" << endl << endl;
	int nochalo_diapazona;
	int konec_diapazona;
	cin >> nochalo_diapazona;
	cin >> konec_diapazona;
	int yteraciya = 0;
	if (nochalo_diapazona < -100 or nochalo_diapazona > 100) {
		return;
	}

	if (konec_diapazona < -100 or konec_diapazona > 100) {
		return;
	}

	if (konec_diapazona < nochalo_diapazona) {
		return;
	}
	for (int i = nochalo_diapazona; i <= konec_diapazona; i++) {
		yteraciya += 1;
		cout << i << "    " << yteraciya << endl;
	}
}

void print_dz_4_7() {
	system("cls");
	cout << "=== Часть 4 / Задание 7 ===" << endl << endl;
	int n;
	cin >> n;
	int suuma = 0;
	int yteraciya = 0;
	for (int i = 1; i <= n; i++) {
		yteraciya += 1;
		suuma += i;
		cout << suuma << "    " << yteraciya << endl;
	}
}

void print_dz_4_8() {
	system("cls");
	cout << "=== Часть 4 / Задание 8 ===" << endl << endl;
	int chislo;
	cin >> chislo;
	int umnohenie = 1;
	int yteraciya = 0;
	if (chislo <= -10 or chislo >= 10) {
		return ;
	}
	for (int i = 1;i <= 10; i++) {
		yteraciya += 1;
		cout << chislo << " * " << " " << i << " = " << chislo * i << "    " << yteraciya << endl;
	}
}

void print_dz_4_9() {
	system("cls");
	cout << "=== Часть 4 / Задание 9 ===" << endl << endl;
	int chislo;
	cin >> chislo;
	int factorial = 1;
	int yteraciya = 0;
	if (chislo <= 0 and chislo > 10) {
		return ;
	}
	for (int i = 1;i <= chislo; i++) {
		factorial *= i;
		cout << factorial  << "    " << yteraciya << endl;
		yteraciya += 1;
	}
}

void print_dz_4_10() {
	system("cls");
	cout << "=== Часть 4 / Задание 10 ===" << endl << endl;
	int yteraciya = 0;
	int chislo;
	int chislo_umnocheniy;
	cin >> chislo;
	cin >> chislo_umnocheniy;

	for (int i = 1;i <= chislo_umnocheniy; i++) {
		yteraciya += 1;
		chislo *= 2;
		cout << chislo << "   " << yteraciya << endl;
	}
}

void print_dz_4_11() {
	system("cls");
	cout << "=== Часть 4 / Задание 11 ===" << endl << endl;
	int chislo;
	cin >> chislo;
	int yteraciya = 0;

	for (int i = 1;i <= chislo; i++) {
		if (i % 2 == 0 and i % 3 == 0) {
			yteraciya += 1;
			cout << i << "   " << yteraciya << endl;
		}
	}
	cout << "Количество подходящие под условие: " << yteraciya << endl;
}

void print_dz_4_12() {
	system("cls");
	cout << "=== Часть 4 / Задание 12 ===" << endl << endl;
	cout << "Задание 12 не существует, так нужно" << endl << endl;
	cout << "iIYVVVVXVVVVVVVVVYVYVYYVYYYYIIIIYYYIYVVVYYYYYYYYYVVYVVVVXVVVVVYI+." << endl;
	cout << "tYVXXXXXXVXXXXVVVYVVVVVVVVVVVVYVVVVVVVVVVVVVVVVVXXXXXVXXXXXXXVVYi." << endl;
	cout << "iYXRXRRRXXXXXXXXXXXVVXVXVVVVVVVVXXXVXVVXXXXXXXXXXXXXXRRRRRRRRRXVi." << endl;
	cout << "tVRRRRRRRRRRRRRRRXRXXXXXXXXXXXXXXRRXXXXRRRRXXXXXXXRRRRRRRRRRRRXV+." << endl;
	cout << "tVRRBBBRMBRRRRRRRRRXXRRRRRXt=+;;;;;==iVXRRRRXXXXRRRRRRRRMMBRRRRXi," << endl;
	cout << "tVRRBMBBMMBBBBBMBBRBBBRBX++=++;;;;;;:;;;IRRRRXXRRRBBBBBBMMBBBRRXi," << endl;
	cout << "iVRMMMMMMMMMMMMMMBRBBMMV==iIVYIi=;;;;:::;;XRRRRRRBBMMMMMMMMBBRRXi." << endl;
	cout << "iVRMMMMMMMMMMMMMMMMMMMY;IBWWWWMMXYi=;:::::;RBBBMMMMMMMMMMMMMMBBXi," << endl;
	cout << "+VRMMRBMMMMMMMMMMMMMMY+;VMMMMMMMRXIi=;:::::=VVXXXRRRMMMMMMMMBBMXi;" << endl;
	cout << "=tYYVVVXRRRXXRBMMMMMV+;=RBBMMMXVXXVYt;::::::ttYYVYVVRMMMMMMBXXVI+=" << endl;
	cout << ";=tIYYVYYYYYYVVVMMMBt=;;+i=IBi+t==;;i;::::::+iitIIttYRMMMMMRXVVI=;" << endl;
	cout << ";=IIIIYYYIIIIttIYItIt;;=VVYXBIVRXVVXI;::::::;+iitttttVMMBRRRVVVI+," << endl;
	cout << ";+++tttIttttiiii+i++==;;RMMMBXXMMMXI+;::::::;+ittttitYVXVYYIYVIi;;" << endl;
	cout << ";===iiittiiIitiii++;;;;:IVRVi=iBXVIi;::::::::;==+++++iiittii+++=;;" << endl;
	cout << ";;==+iiiiiiiiii+++=;;;;;;VYVIiiiVVt+;::::::::;++++++++++iti++++=;;" << endl;
	cout << ";;=++iiii+i+++++iii==;;;::tXYIIYIi+=;:::::,::;+++++++++++++++++=;;" << endl;
	cout << ";;;+==+ii+++++iiiiit=;;:::::=====;;;::::::::::+++i+++++++++i+++;;;" << endl;
	cout << ";;;==+=+iiiiitttIIII+;;;:,::,;;;;:;=;;;::,::::=++++++++==++++++;;;" << endl;
	cout << ":;====+tittiiittttti+;;::::,:=Ytiiiiti=;:::::,:;;==ii+ittItii+==;;" << endl;
	cout << ";;+iiittIti+ii;;===;;:;::::;+IVXVVVVVVt;;;;;::::;;===;+IIiiti=;;;;" << endl;
	cout << ";=++++iIti+ii+=;;;=;:::;;+VXBMMBBBBBBXY=;=;;:::::;=iYVIIttii++;;;;" << endl;
	cout << ";;++iiiItttIi+++=;;:::;=iBMMMMMMMMMMMXI==;;,::;;:;;=+itIttIIti+;;;" << endl;
	cout << ";=+++++i+tYIIiii;:,::;itXMMMMMMMMMMMBXti==;:;++=;:::::;=+iittti+;;" << endl;
	cout << ";;+ii+ii+iitiIi;::::;iXBMMMMMWWWWWMMBXti+ii=;::::,,,,:::=;==+tI+;;" << endl;
	cout << ";;iiiitItttti;:::;::=+itYXXMWWWWWWMBYt+;;::,,,,,,,,,,,,,:==;==;;;;" << endl;
	cout << ":;=iIIIttIt+:;:::;;;==;+=+iiittttti+;;:,:,,,,::,,,,,,,,:::;=;==::;" << endl;
	cout << ";::=+ittiii=;:::::;;;:;:;=++==;;==;:,,,,,,:;::::,,,,,,,,::;==;;::;" << endl;
	cout << ":::;+iiiii=;::::,:;:::::;;:;;::;:::,,,,,,,:::;=;;;:,,,,,:::;;::::;" << endl;
	cout << ":;;iIIIIII=;:::,:::::::,::::,:::,,,,,,,,,,,:;;=;:,,,,,,::::;=;:::;" << endl;
	cout << ":;==++ii+;;;:::::::::::,,,,,,::,,,,,,,,,,,::::,,,,,,,,,,:,:::::::;" << endl;
	cout << "::;;=+=;;;:::;;::,,,,,,,,,,,,,,,,,,,,,,,,,:,,,,,,,,,,,,,,,,,:::::;" << endl;
	cout << "::;=;;;:;:::;;;;::,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,::,,::::;" << endl;
	cout << ":;;:;::::::,::,,:,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,,:::;" << endl;
	cout << ":::::::::::;;;:,,,,,,,,,,,,,...,...,,,.,,,,,,,,,,,,.,,,,,,,,,,,,:;" << endl;
	cout << "::::::::;=;;;;;::,,,,,,,,,,,.......,...,,,,,,,,,,,,.,,,,,,,,,,,,,;" << endl;
	cout << ":::::,,:;=;;;;;;;iVXXXVt+:,,....,,,,....,.,,,,,,,.,.....,,,,,,,,:;" << endl;
	cout << ":,,::,,:::;;;;;;=IVVVXXXXVXVt:,,,,,..,..,,,,.,,,,,..,.,,,,,,,,,,,;" << endl;
	cout << "::,::,,,:,:::::,::;=iIYVXVVVVIYIi;,,.,.,,,::,,,,,,,,,,,,,,,,,,,,,." << endl;
	cout << ":,,,,,,,,,,,,,,,,::;+itIIIIIIi:;;i++=;;;;;;;;;::,,,...,,..,,,,,,,." << endl;
	cout << ":,,,,,,,,,,,,,,=iitVYi++iitt==it;;:;;;;::;;::::,,,......,,,,,,,::." << endl;
	cout << "::,,,,,,,,,,,,,++iiIVIi=;;=;+i;:;+:::,,,,,,,,,,,,,.....,,,,,,,,::," << endl;
	cout << ",,,,,,,,,,,,,,,;=+it=:::,,,,,,,,,,.,......,,.,..........,,,,,,,,::" << endl;
	cout << ":,,,,,,,,,,,,,,,,:=:,,,,,,,,,,,,,,......................,.,,.,.,,:" << endl;
	cout << ":,,,,,,,,,,,,,,,,,:,,,,,,,,,,..,........................,..,...,,:" << endl;
	cout << ",,,,,,,,,,,,,,,,,,,.....................................,.......,," << endl;
	cout << ",,,,,,,,,.,,,,,,,...............................................,," << endl;
	cout << "itittiiiii+=++=;;=iiiiiiittiiiiii+iii===;++iiitiiiiiii+=====+ii=+i" << endl;
}

void print_dz_4_13() {
	system("cls");
	cout << "=== Часть 4 / Задание 13 ===" << endl << endl;
	int chislo;
	int colichestvo = 0;
	while (true) {
		cin >> chislo;
		cout << chislo << endl;
		colichestvo += 1;
		if (chislo == 0) {
			colichestvo -= 1;
			break;
		}
	}
	cout << "количество ненулевых чисел: " << colichestvo << endl;
}

void print_dz_4_14() {
	system("cls");
	cout << "=== Часть 4 / Задание 14 ===" << endl << endl;
	int chislo;
	cin >> chislo;
	while (true){
		if (chislo != 0) {
			chislo -= 1;
			cout << chislo << endl;
		}
		else 
			break;
	}
		
}

void print_dz_4_15() {
	system("cls");
	cout << "=== Часть 4 / Задание 15 ===" << endl << endl;
	int chislo;
	int kolichestvo = 0;
	cin >> chislo;
	while (chislo >= 10) {
			chislo /= 10;
			cout << chislo << endl;
			kolichestvo += 1;
	}
	cout << "Количество цыфр: " << kolichestvo + 1 << endl;
}

void print_dz_4_16() {
	system("cls");
	cout << "=== Часть 4 / Задание 16 ===" << endl << endl;
	int chislo;
	int collichestvo_vvodov = 0;
	do {
		cin >> chislo;
		collichestvo_vvodov += 1;
	}
	while (chislo <= 1 or chislo >= 10); 
	cout << "Количество вводов" << collichestvo_vvodov << endl;
}

void print_dz_4_17() {
	system("cls");
	cout << "=== Часть 4 / Задание 16 ===" << endl << endl;
	int balance = 100;
	int comanda;
	int operecii = 0;
	do {
		cout << "Доступные команды" << endl << endl << " 1 - Увеличить баланс на 50 едениц" << endl << endl << " 2 - Уменьшить баланс на 20 едениц" << endl << endl << " 0 - Завершить программу" << endl << endl;
		cin >> comanda;
		if (comanda == 1) {
			balance += 50;
			operecii += 1;
			cout << "Ваш баланс увеличелся на 50 едениц, текуший баланс: " << balance << endl;
		}
		if (comanda == 2 and balance >= 20 ) {
			balance -= 20;
			operecii += 1;
			cout << "Ваш баланс уменьшился на 20 едениц, текуший баланс: " << balance << endl;
		}
		if (comanda == 2 and balance < 20) {
			cout << "Недостаточно средств, ваш текуший балас: "<< balance << endl;

		}
		else if (comanda != 1 and comanda != 2 and comanda != 0){
			cout << "такой команды нет" << endl;
		}
	} while (comanda != 0);
	cout << "Количество успешных операций: " << operecii << endl;
	cout << "Команда завершилась, закройте консоль";
}

void print_dz_4_18() {
	system("cls");
	cout << "=== Часть 4 / Задание 16 ===" << endl << endl;
	double chislo_1;
	double chislo_2;
	int comanda;
	int vychislenye = 0;
	do {
		cout << "Доступные команды" << endl << endl << " 1 — Выполнить вычисление" << endl << endl << " 0 - Завершить программу" << endl << endl;
		cin >> comanda;
		if (comanda == 1) {
			vychislenye += 1;
			cout << "Введите первое число" << endl;
			cin >> chislo_1;
			cout << "Введите второе число" << endl;
			cin >> chislo_2;
			cout << "Сумма двух чисел: " << chislo_1 + chislo_2 << endl;
		}
		else if (comanda != 1 and comanda != 0) {
			cout << "такой команды нет" << endl;
		}
	} while (comanda != 0);
	cout << "Количество успешных вычислений: " << vychislenye << endl;
	cout << "Команда завершилась, закройте консоль.";
}
