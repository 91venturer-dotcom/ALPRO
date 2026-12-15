/*Buat program yang wajib memiliki dua fungsi, yaitu: hitungLuasPersegiPanjang dan
hitungKelilingPersegiPanjang. Kedua fungsi menerima parameter panjang dan lebar. Di program
utama, hitung dan tampilkan luas dan keliling untuk persegi panjang dengan panjang=8 dan
lebar=6.*/ 

#include <iostream>
using namespace std;

double hitungLuasPersegiPanjang(double panjang, double lebar) {
    return panjang * lebar;
}

double hitungKelilingPersegiPanjang(double panjang, double lebar) {
    return 2 * (panjang + lebar);
}

int main() {
    double panjang = 8;
    double lebar = 6;

    cout << "Luas Persegi Panjang: " << hitungLuasPersegiPanjang(panjang, lebar) << endl;
    cout << "Keliling Persegi Panjang: " << hitungKelilingPersegiPanjang(panjang, lebar) << endl;

    return 0;
}