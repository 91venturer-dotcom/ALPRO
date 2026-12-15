#include <iostream>
#include <iomanip>
using namespace std;

int main (){
    int n, total = 0;
    cout<<"Masukan Jummlah Elemen Array: ";
    cin>>n;

    int arr[n];
    for (int i=0; i<n; i++){
        cout<<"Elemen ke- "<<i+1<<":";
        cin>>arr[i];
        total += arr[i];
    }

    double rataRata = total / n;

    cout<<endl;
    cout<<fixed<<setprecision(2);
    cout<<"Rata - Rata: "<<rataRata<<endl;

    cout<<"Elemen diatas rata2: ";
    for (int i=0; i<n; i++){
        if (arr[i]>rataRata){
            cout<<arr[i]<<" ";
        }
    }

    cout<<endl;
    return 0 ;
}