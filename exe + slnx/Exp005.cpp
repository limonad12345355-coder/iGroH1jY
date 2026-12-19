// Exp005.cpp : Этот файл содержит функцию "main". Здесь начинается и заканчивается выполнение программы.
//
#include <fstream>
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string nickname;
    int q;
    int start;
    int kabinet;
    cout << "Exp005\n";
    cout << "[1] Registration" << endl;
    cout << "[2] Sing in" << endl;
    cin >> start;
    if (start == 1) {
        cout << "Type your name: ";
        cin >> nickname;
        cout << "Welcome " << nickname << endl;
        ofstream file("data.txt");
        file << "Name: " << nickname << endl;
        cout << "Type 1" << endl;
        cin >> kabinet; 
        if (kabinet == 1) {
            cout << "Lichnui kabinet" << endl;
            cout << "Name: " << nickname << endl;
            cout << "Money: ne realizovano" << endl;
            cin >> q;
        }
    }
    else if (start == 2) {
        ifstream file("data.txt");
        string line;
        getline(file, line);
        nickname = line.substr(6);

        cout << "Welcome back " << nickname << endl;
        cin >> kabinet;
        if (kabinet == 1) {
            cout << "Lichnui kabinet" << endl;
            cout << "Name: " << nickname << endl;
            cout << "Money: ne realizovano" << endl;
            cin >> q;
        }
    }
}
// ВНИМАНИЕ!!! - для работы sign in в папке проэкта создайте файл data.txt
// Запуск программы: CTRL+F5 или меню "Отладка" > "Запуск без отладки"
// Отладка программы: F5 или меню "Отладка" > "Запустить отладку"

// Советы по началу работы 
//   1. В окне обозревателя решений можно добавлять файлы и управлять ими.
//   2. В окне Team Explorer можно подключиться к системе управления версиями.
//   3. В окне "Выходные данные" можно просматривать выходные данные сборки и другие сообщения.
//   4. В окне "Список ошибок" можно просматривать ошибки.
//   5. Последовательно выберите пункты меню "Проект" > "Добавить новый элемент", чтобы создать файлы кода, или "Проект" > "Добавить существующий элемент", чтобы добавить в проект существующие файлы кода.
//   6. Чтобы снова открыть этот проект позже, выберите пункты меню "Файл" > "Открыть" > "Проект" и выберите SLN-файл.
