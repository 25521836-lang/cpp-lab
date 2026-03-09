#include<iostream>
#include<string>
using namespace std;
struct sinhvien{
    string HoTen;
    float van;
    float toan;

};
int main(){
    sinhvien(a);
    getline(cin,a.HoTen);
    cin>>a.toan>>a.van;
    float dtb=(a.toan+a.van)/2;
    cout<<"HoTen:"<<a.HoTen<<endl;
    cout<<"Diem Trung Binh:"<<dtb;
    return 0;
}
