#include <iostream>
#include<iomanip>
using namespace std;
int main(){
    float a, b, x;
    cout<<"Nhap he so a: ";
    cin>>a;
    cout<<"Nhap he so b: ";
    cin>>b;
    if(a == 0){
        if(b == 0){
            cout<<"Phuong trinh co vo so nghiem";
        }
        else{
            cout<<"Phuong trinh vo nghiem";
        }
    }
    else{
        x = -b/a;
        cout<<"Phuong trinh co nghiem x = "<<x;
    }
}