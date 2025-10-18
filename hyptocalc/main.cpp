//Defvin Taqiy Dewa Tirta 25.11.6576
#include <iostream>
#include <cmath> 

using namespace std;

int main() {

    double a, b, c;

    cout << "Masukkan sisi a dan b (pisah pake spasi): ";
    cin >> a >> b;

    //rumus ppythagoras
    c = sqrt(a * a + b * b);

   
    cout << "\nHitung sisi miring\n\n";
    cout << "\t  |\\\n";
    cout << "\t  | \\\n";
    cout << "\t  |  \\\n";
    cout << "\t  |   \\\n";
    cout << "\t a|    \\ c\n";
    cout << "\t  |     \\\n";
    cout << "\t  |      \\\n";
    cout << "\t  ---------\n";
    cout << "\t      b\n";

    // buat tampilan outputnya
    cout << "\nMasukkan sisi a dan b  : " << a << " " << b << endl;
    cout << "Sisi miring c          : " << c << endl;

    return 0;
}