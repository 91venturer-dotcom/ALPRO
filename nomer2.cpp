#include <iostream>
using namespace std;

int main(){
    int arr[8];
    int terbesar;
    bool genap = false;

    cout<<"Masukan 8 bil bulat: "<<endl;
    for(int i=0; i<8; i++){
        cout<<"Bil ke- "<<i+1<<": ";
        cin>>arr[i];
    }
    
    for(int i= 0; i<8; i++){
        if (arr[i]%2==0){
            if (genap==false||arr[i]>terbesar){
                terbesar=arr[i];
                genap=true;
            }
        }
    }

    if (genap){
        cout<<"Bil Genap Terbsesar: "<<terbesar<<endl;
    } else {
        cout<<"Tdk ada bil Genap: "<<endl;
    }
    
    return 0;
}
