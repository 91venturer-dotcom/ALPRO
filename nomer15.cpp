/*Buatlah program C++ yang menggunakan struct Nilai dengan anggota: matematika, fisika, dan
kimia (float). Program harus:
• Memiliki fungsi hitungRataRata yang menerima parameter struct Nilai dan mengembalikan
rata-rata nilai.
• Menampilkan rata-rata nilai untuk 2 siswa.*/

#include <iostream>
using namespace std;    

struct Nilai {
    float matematika;
    float fisika;
    float kimia;
};        

float hitungRataRata(Nilai n) {
    return (n.matematika + n.fisika + n.kimia) / 3.0;
}


int main() {
    Nilai siswa[2];

    // Mengisi data nilai untuk 2 siswa
    for (int i = 0; i < 2; i++) {
        cout << "Masukkan nilai siswa ke-" << (i + 1) << ":\n";
        cout << "Matematika: ";
        cin >> siswa[i].matematika;
        cout << "Fisika: ";
        cin >> siswa[i].fisika;
        cout << "Kimia: ";
        cin >> siswa[i].kimia;
    }

    // Menampilkan rata-rata nilai untuk 2 siswa
    for (int i = 0; i < 2; i++) {
        float rataRata = hitungRataRata(siswa[i]);
        cout << "Rata-rata nilai siswa ke-" << (i + 1) << ": " << rataRata << endl;
    }

    return 0;
}