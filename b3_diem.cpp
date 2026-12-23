//Nhập vào điểm của 1 sv . Xét xếp loại
// nếu điểm >= 8 xếp loại giỏi, nếu 7<= điểm < 8 xếp loại khá, nếu 5 <= điểm < 7 xếp loại trung bình, nếu điểm < 5 xếp loại yếu
#include <iostream>
#include<iomanip>
using namespace std;
int main(){
    float diem;
    cout<<"Nhap diem:";
    cin>>diem;
    if (diem>=8){
        cout<<"Xep loai gioi";
    }
    else if (diem>=7 && diem<8){
        cout<<"Xep loai kha";
    }
    else if (diem>=5 && diem<7){
        cout<<"Xep loai trung binh";
    }
    else{
        cout<<"Xep loai yeu";
    }
}