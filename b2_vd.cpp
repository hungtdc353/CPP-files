#include <iostream> //KHAI BÁO THƯ VIỆN CHUẨN
#include <iomanip> //KHAI BÁO THƯ VIỆN CHUẨN
using namespace std;
const float pi = 3.14; //KHAI BÁO HẰNG SỐ PI
int main(){ //KHAI BÁO BIẾN
    double R, P, S ; //NHẬP DỮ LIỆU ĐẦU VÀO
    cout<<"Nhap â.ban kinh R: "; //NHẬP BÁN KÍNH
    cin>>R; //LƯU GIÁ TRỊ BÁN KÍNH
    P = 2*pi*R;
    S = pi*R*R;
    //4 XUẤT DỮ LIỆU ĐẦU RA
    cout<<"Chu vi là: "<<fixed<<setprecision(1)<<P;
    cout<<"\nDiện tích là: "<<fixed<<setprecision(1)<<S;
    return 0;
}
