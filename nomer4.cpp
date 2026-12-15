#include <iostream>
using namespace std;

int main(){
    int data[5], cari, index=-1, jumlah=0;
    cout<<"Masukan 5 elemen arr: "<<endl;
    for (int i=0; i<5; i++) 
    cin>>data[i];
    cout<<"masukan data yg ingi dicari: ";
    cin>>cari;
       
    for (int i=0; i<5;i++){
            if (data[i]==cari){
                if (index==-1) 
                index=i;
            jumlah++;
            }
        }
        if (index!=-1){
            cout<<"Nilai: "<<cari<<" Pertama kali ditemukan pada index ke: "<<index<<endl;
            cout<<"Nilai :"<<cari<<" Muncul sebanyak: "<<jumlah<<"Kali dalam array"<<endl;
        } else {
            cout<<"Nilai :"<<cari<<"Tidak ditemukan"<<endl;
        }
    

return 0;
}
