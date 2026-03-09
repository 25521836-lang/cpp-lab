#include<iostream>
using namespace std;
struct ngay{
    int d,m,y;
};
void NgayKeTiep(ngay a){
    int NgayTrongThang;
    if(a.m==1||a.m==3||a.m==5||a.m==7||a.m==8||a.m==10||a.m==12)
        NgayTrongThang=31;
    else if(a.m==2){
        if((a.y%4==0&&a.y%100!=0)||a.y%400==0)
            NgayTrongThang=29;
        else
            NgayTrongThang=28;
    }
    else if(a.m==4||a.m==6||a.m==9||a.m==11)
        NgayTrongThang=30;
    a.d++;
        if(a.d>NgayTrongThang){
            a.d=1;
            a.m++;
            if(a.m>12){
                a.m=1;
                a.y++;
            }
        }
        cout<<a.d<<"/"<<a.m<<"/"<<a.y;
}
int main(){
    ngay a;
    cin>>a.d>>a.m>>a.y;
    NgayKeTiep(a);
    return 0;
}
