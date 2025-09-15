#include <iostream>
#include <string>
using namespace std;

int main() {
    string country;
    cout << "Введіть назву країни: ";
    getline(cin, country);

    // Оператор switch напряму зі string не працює,
    // тому використаємо if-else або хешування.
    // Для демонстрації замінимо switch серією if-else:
    
    if (country == "Україна" || country == "Німеччина" || country == "Франція") {
        cout << "Європа" << endl;
    } 
    else if (country == "Китай" || country == "Японія" || country == "Індія") {
        cout << "Азія" << endl;
    } 
    else if (country == "Кенія" || country == "Єгипет") {
        cout << "Африка" << endl;
    } 
    else if (country == "Бразилія" || country == "Аргентина") {
        cout << "Південна Америка" << endl;
    } 
    else if (country == "Канада" || country == "США") {
        cout << "Північна Америка" << endl;
    } 
    else if (country == "Австралія") {
        cout << "Австралія" << endl;
    } 
    else {
        cout << "Невідома країна" << endl;
    }

    return 0;
}
