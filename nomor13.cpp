/*Buatlah program C++ yang mendemonstrasikan konsep dasar pointer dengan ketentuan berikut:
• Deklarasikan variabel nilai bertipe integer dengan nilai 50.
• Buat pointer ptr yang menunjuk ke variabel nilai.
• Tampilkan nilai (isi) variabel nilai, alamat memori variabel nilai, nilai yang ditunjuk oleh ptr,
alamat prt, dan alamat memori yang ditunjuk oleh ptr.
• Ubah nilai variabel nilai menjadi 100 melalui pointer ptr, lalu tampilkan kembali nilai variabel
nilai.*/

#include <iostream>
using namespace std;

int main() {
    int nilai = 50;
    int *ptr = &nilai;

    cout << "Nilai variabel nilai: " << nilai << endl;
    cout << "Alamat memori variabel nilai: " << &nilai << endl;
    cout << "Nilai yang ditunjuk oleh ptr: " << *ptr << endl;
    cout << "Alamat pointer ptr: " << ptr << endl;
    cout << "Alamat memori yang ditunjuk oleh ptr: " << &(*ptr) << endl;

    *ptr = 100;
    cout << "Nilai variabel nilai setelah diubah: " << nilai << endl;

    return 0;
}