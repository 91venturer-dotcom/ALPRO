/*Buatlah program C++ yang mengonversi sebuah string menjadi huruf kecil semua (lowercase)
dan menampilkan hasilnya.*/

#include <iostream>
#include <string>  
using namespace std;

int main() {
    string input;
    cout << "Masukkan sebuah string: ";
    getline(cin, input);

    // Mengonversi string menjadi huruf kecil
    for (char &c : input) {
        c = tolower(c);
    }

    cout << "String setelah dikonversi: " << input << endl;

    return 0;
}