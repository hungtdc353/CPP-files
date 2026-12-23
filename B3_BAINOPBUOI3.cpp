#include <iostream>
using namespace std;
int main(){
    int menu, loaixe, h, tongtien, dongia;

    cout<<"===== MENU =====\n";
    cout<<"1. Tinh phi\n";
    cout<<"2. Thoat\n";
    cout<<"Chon menu: ";
    cin>>menu;

    switch(menu){
        case 1:
            cout<<"1. Xe may\n";
            cout<<"2. O to\n";
            cout<<"Nhap loai xe: ";
            cin>>loaixe;

            cout<<"Nhap so gio (1-24): ";
            cin>>h;
            if(h<1||h>24){
                cout<<"So gio khong hop le. Khong tinh phi.";
            }
            else{
                if(loaixe!=1&&loaixe!=2){
                    cout<<"Loai xe khong hop le. Khong tinh phi.";
                }
                else{
                    if(loaixe==1){
                        dongia=5000;
                    }
                    else{
                        dongia=15000;
                    }

                    tongtien=h*dongia;

                    if(h>=8){
                        tongtien=tongtien*0.9;
                    }
                cout<<"So tien phai tra: "<<tongtien<<" dong";
                }
            }
            break;

        case 2:
            cout<<"Xin chao!";
            break;

        default:
            cout<<"Menu khong hop le.";
    }
}