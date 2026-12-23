#include <iostream>
#include<iomanip>
#include<cmath>
using namespace std;
int main(){
    float a, b, c, D, x1, x2;
    cout<<"Nhap he so a: ";
    cin>>a;
    cout<<"Nhap he so b: ";
    cin>>b;
    cout<<"Nhap he so c: ";
    cin>>c;
    if(a==0){
        cout<<"Phuong trinh khong phai la phuong trinh bac 2";
    }
    else{
    D=b * b - 4 * a * c;
        if(D < 0){
            cout<<"Phuong trinh vo nghiem ";
        }
        else if(D == 0){
            x1 = -b / (2 * a);
            cout<<"Phuong trinh co nghiem kep: x = "<<x1;
        }
        else{
            x1 = (-b + sqrt(D)) / (2 * a);
            x2 = (-b - sqrt(D)) / (2 * a);
            cout<<"Phuong trinh co hai nghiem phan biet: "<<endl;
            cout<<"x1 = "<<x1<<endl;
            cout<<"x2 = "<<x2<<endl;
        }
    }
}