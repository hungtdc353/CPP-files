#include<iostream>
using namespace std;
int main(){
    int a, b, t, h, ti;
    double th;
    cout<<"Nhap 2 so nguyen: ";
    cin>>a>>b;
    t = a + b;
    h = a - b;
    ti = a * b;
    th = (float)a / b;
    cout<<"Tong la = "<<t<<endl;
    cout<<"Hieu la = "<<h<<endl;
    cout<<"Tich la = "<<ti<<endl;
    cout<<"Thuong la = "<<th<<endl;
    return 0;
}
