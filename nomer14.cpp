/*Buatlah program C++ yang menggunakan struct untuk menyimpan data mahasiswa. Struct harus
memiliki anggota: NIM (string), nama (string), dan nilai (int). Program harus:
• Mendeklarasikan array of struct untuk 3 mahasiswa.
• Mengisi data mahasiswa melalui input pengguna dengan menggunakan perulangan.
• Menampilkan data semua mahasiswa beserta status ("Lulus" jika nilai ≥ 60, "Gagal" jika < 60)
dengan menggunakan perulangan.*/

#include <iostream>
#include <string>           

int main() {
    struct Mahasiswa {
        std::string NIM;
        std::string nama;
        int nilai;
    };

    Mahasiswa mahasiswa[3];

    // Mengisi data mahasiswa melalui input pengguna
    for (int i = 0; i < 3; i++) {
        std::cout << "Masukkan data mahasiswa ke-" << (i + 1) << ":\n";
        std::cout << "NIM: ";
        std::getline(std::cin, mahasiswa[i].NIM);
        std::cout << "Nama: ";
        std::getline(std::cin, mahasiswa[i].nama);
        std::cout << "Nilai: ";
        std::cin >> mahasiswa[i].nilai;
        std::cin.ignore(); // Membersihkan buffer input
    }

    // Menampilkan data semua mahasiswa beserta status
    std::cout << "\nData Mahasiswa:\n";
    for (int i = 0; i < 3; i++) {
        std::cout << "Mahasiswa ke-" << (i + 1) << ":\n";
        std::cout << "NIM: " << mahasiswa[i].NIM << "\n";
        std::cout << "Nama: " << mahasiswa[i].nama << "\n";
        std::cout << "Nilai: " << mahasiswa[i].nilai << "\n";
        if (mahasiswa[i].nilai >= 60) {
            std::cout << "Status: Lulus\n";
        } else {
            std::cout << "Status: Gagal\n";
        }
        std::cout << "\n";
    }

    return 0;
}