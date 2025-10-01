// Lab_02.cpp 
// Денисяк Богдан Ігорович
// Лабораторна робота № 2. 
// Лінійні програми. 
// Варіант 6 

#include <iostream> 
#include <cmath> 

using namespace std;

int main()
{

    double a;   // вхідний параметр (кут α) 
    double z1;  // результат обчислення 1-го виразу 
    double z2;  // результат обчислення 2-го виразу 

    cout << "a = ";
    cin >> a;

    // обчислення виразів 
    z1 = cos(a) + cos(2 * a) + cos(6 * a) + cos(7 * a);
    z2 = 4 * cos(a / 2) * cos(5.0 / 2 * a) * cos(4 * a);

    cout << endl;
    cout << "z1 = " << z1 << endl; 
    cout << "z2 = " << z2 << endl; // Ква Ква
    cout << "I love you all" << endl;
    cin.get();
    return 0;

}
