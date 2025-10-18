//Defvin Taqiy Dewa Tirta 25.11.6576
#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    
    float celsius, reamur, fahrenheit;

    cout << "Konversi Suhu\n";
    //input angka di terminal
    cout << "Input Celsius:" << setw(10) << char(248) << "C""\b\b\b\b\b\b\b";
    cin >> celsius;

    //rumus buat convertnya
    reamur = celsius * 4 / 5;
    fahrenheit = (celsius * 9 / 5) + 32;

    //hasil convert
    cout << "Konversi     :\n";
    cout << setw(20) << reamur << setw(4) << char(248) << "R" << "\n";
    cout << setw(20) << fahrenheit << setw(4) << char(248) << "F" << "\n";

    return 0;
}