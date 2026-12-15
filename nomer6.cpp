/*Buatlah program C++ yang mengimplementasikan Bubble Sort dengan tambahan fitur untuk
menghitung jumlah pertukaran (swap) yang terjadi selama proses pengurutan. Program harus
menampilkan array sebelum diurutkan, setelah diurutkan, dan total jumlah pertukaran yang
dilakukan*/

#include <iostream>
using namespace std;

int main(){
    int data[6];
    cout<<"Masukan 6 arr: "<<endl;
    for(int i=0;i<6;i++)
    cin>>data[i];
    cout<<"\nArray sebelum diurutkan";
    for(int i=0;i<6;i++)
    cout<<data[i]<<" ";
    
    int swapCount = 0;
    for(int i=0 ; i<5; i++){
        for(int j=i+1; j<6; j++){
            if(data[i]>data[j]){
                int temp=data[i];
                data[i]=data[j];
                data[j]=temp;
                swapCount++;
            }
        }
    }
    cout<<"\nArray setelah diurutkan";
    for(int i=0;i<6;i++)
    cout<<data[i]<<" ";
    cout<<"\nTotal jumlah pertukaran: "<<swapCount<<endl;
return 0;
}