using namespace std;
#include <iostream>
#include <string>

struct Test {
    string name;
    int place;
    double rang; 

};
int main()
{
    Test test[3]{
        { "Nikitos", 10, 0 },
    {"Lev", 5, 120 },
    {"Stopol", 3, 500 }
    };
    
    for (int i = 0; i < 3; i++) {
        cout << "Man " << (i + 1) << ":" << endl;
        cout << "Name: " << test[i].name << endl;
        cout << "Place: " << test[i].place << endl;
        cout << "Raiting: " << test[i].rang << endl;
    }
    }
