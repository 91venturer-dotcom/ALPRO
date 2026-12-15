#include <iostream>
using namespace std;

int main(){
    int n;
    int data[n], unik=0;

    cout<<"Masukan jml elemen array: ";
    cin>>n;

    for (int i = 0; i<n; i++){
        cout<<"Elemen ke- "<<i+1<<": ";
        cin>>data[i];
    }

    for (int i = 0; i<n; i++){
        int muncul=0;
        for (int j=0; j<n; j++){
            if (data[i]==data[j])
            muncul++;
        } 
        if (muncul==1)
        unik++;
    } 

    cout<<"Byk elemen unik: "<<unik<<endl;

    return 0;
}