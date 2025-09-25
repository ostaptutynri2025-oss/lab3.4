// Lab_03_4.cpp 
// < прізвище, ім’я автора > 
// Лабораторна робота № 3.4 
// Розгалуження, задане плоскою фігурою. 
// Варіант 25

#include <iostream> 
using namespace std;
int main()
{
	double R;  // вхідний параметр
	double x;  // вхідний аргумент 
	double y;  // вхідний параметр 
	cout << "R = "; cin >> R;
	cout << "x = "; cin >> x;
	cout << "y = "; cin >> y;
	// розгалуження в повній формі 
	
    // Перевірка чи є в колі
    if (x * x + y * y <= R * R) {
        // Якщо в правій половині
        if (x >= 0) {
            cout << "yes" << endl;
        }
        else {
            // Якщо в нижній половині
            if (y <= 0) {
                cout << "yes" << endl;
            }
            else {
                // Якщо у верхньому лівому секторі під діагоналлю
                if (x <= 0 && y >= 0 && y <= -x + R) {
                    cout << "yes" << endl;
                }
                else {
                    cout << "no" << endl;
                }
            }
        }
    }
    else {
        cout << "no" << endl;
    }
	cin.get();
	return 0;
}