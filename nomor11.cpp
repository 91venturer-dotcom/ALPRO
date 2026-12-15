/*Buat prosedur bernama cetakSegitiga yang menerima parameter tinggi (int). Prosedur ini
mencetak segitiga siku-siku dengan tinggi yang ditentukan menggunakan karakter '*'. Gunakan
variabel lokal dalam prosedur.*/

#include <iostream>
using namespace std;

void cetakSegitiga(int tinggi) {
    for (int i = 1; i <= tinggi; i++) {
        for (int j = 1; j <= i; j++) {
            cout << "*";
        }
        cout << endl;
    }
}

int main() {
    int tinggi;
    cout << "Masukkan tinggi segitiga: ";
    cin >> tinggi;
    cetakSegitiga(tinggi);
    return 0;
}