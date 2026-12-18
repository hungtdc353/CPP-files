#include<iostream>
#include<iomanip>
using namespace std;
int mmain(){
    string msv, hoten;
    float diem;
    cout<<"Nhap ma sinh vien:";
    getline(cin, msv);
    cout<<"Nhap ho ten:";
    getline(cin, hoten);
    cout<<"Nhap diem:";
    cin>>diem;
    cin.ignore();
    cout<<"|Ma sinh vien     |Ho ten          |Diem     |"<<endl;
    cout<<"|"<<left<<setw(17)<<msv<<"|"<<left<<setw(16)<<hoten<<"|"<<left<<setw(9)<<diem<<"|"<<endl;


}