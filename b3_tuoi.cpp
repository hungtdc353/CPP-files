#include<iostream>
#include<iomanip>
using namespace std;
int main(){
    int tuoi;
    cout<<"Nhap tuoi:";
    cin>>tuoi;
    if(tuoi<18){
        cout<<"Chua du tuoi vi thanh nien";
    }
    else{
        cout<<"Da du tuoi vi thanh nien";
    }
}