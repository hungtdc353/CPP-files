#include<iostream>
using namespace std;
int main(){
    double chieudai, chieurong, dientich, chuvi;
    cout<<"Nhap chieu dai: ";
    cin>>chieudai;
    cout<<"Nhap chieu rong: ";
    cin>>chieurong;
    dientich = chieudai * chieurong;
    chuvi = 2 * (chieudai + chieurong);
    cout<<"Dien tich la: "<<dientich<<endl;
    cout<<"Chu vi la: "<<chuvi<<endl;
    return 0;
}
