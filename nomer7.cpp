/*Buatlah program C++ yang memeriksa apakah sebuah string yang dimasukkan pengguna
mengandung kata "C++". Jika ya, tampilkan pesan "Terdapat kata 'C++' pada indeks ke-X", jika
tidak, tampilkan "Tidak ditemukan kata 'C++'".*/
#include <iostream>
#include <string>
using namespace std;

int main() {
    string input;
    cout << "Masukkan sebuah string: ";
    getline(cin, input);

    size_t index = input.find("C++");
    if (index != string::npos) {
        cout << "Terdapat kata 'C++' pada indeks ke-" << index << endl;
    } else {
        cout << "Tidak ditemukan kata 'C++'" << endl;
    }

    return 0;
}