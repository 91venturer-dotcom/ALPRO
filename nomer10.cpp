/*Buatlah fungsi bernama hitungGajiBersih yang menerima dua parameter: gajiPokok (double) dan
tunjangan (double). Fungsi ini mengembalikan gaji bersih dengan rumus: gajiBersih = gajiPokok
+ tunjangan - (gajiPokok x 0.05). Buat program utama yang memanggil fungsi tersebut untuk
karyawan dengan gaji pokok Rp 5.000.000 dan tunjangan Rp 1.000.000, lalu tampilkan hasilnya.*/

#include <iostream>
using namespace std;

double hitungGajiBersih(double gajiPokok, double tunjangan) {
    return gajiPokok + tunjangan - (gajiPokok * 0.05);
}

int main() {
    double gajiPokok = 5000000;
    double tunjangan = 1000000;
    double gajiBersih = hitungGajiBersih(gajiPokok, tunjangan);

    cout << "Gaji Bersih: Rp " << gajiBersih << endl;

    return 0;
}
