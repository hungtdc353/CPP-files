#include<iostream>
using namespace std;
int main(){ double P, S, VAT, T;
     int Q;
    cout<<"Nhap P: ";
    cin>>P;cout<<"Nhap Q (1-100): ";
    cin>>Q;
     S = P * Q;
    VAT = S * 8 / 100;
    T = S + VAT;
    cout<<"S = "<<S<<endl;
    cout<<"VAT = "<<VAT<<endl;
    cout<<"T = "<<T<<endl;
    return 0;
}