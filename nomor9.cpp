/*Buatlah program C++ yang meminta pengguna memasukkan dua bilangan dalam bentuk string,
kemudian mengonversinya menjadi integer, menjumlahkannya, dan menampilkan hasil
penjumlahan.*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    string input1, input2;
    int num1, num2, sum;

    cout << "Masukkan bilangan pertama: ";
    getline(cin, input1);
    cout << "Masukkan bilangan kedua: ";
    getline(cin, input2);

    num1 = stoi(input1);
    num2 = stoi(input2);
    sum = num1 + num2;

    cout << "Hasil penjumlahan: " << sum << endl;

    return 0;
}