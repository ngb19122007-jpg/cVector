#include"cVector.h"
#include<iostream>
using namespace std;

int main(){
    cVector v1, v2;
    cout<<"Nhap vao vector 1"<<endl;
    cin>>v1;
    cout<<"Nhap vao vector 2"<<endl;
    cin>>v2;
    cout<<"Vector1= "<<v1<<endl;
    cout<<"Vector2= "<<v2<<endl;

    cVector vCong=v1+v2;
    if (vCong.getN()>0){
        cout<<"v1 + v2 = "<<vCong<<endl;
    }
    cVector vTru=v1-v2;
    if (vTru.getN()>0){
        cout<<"v1 - v2 = "<<vTru<<endl;
    }
    double k;
    cout<<"Nhap vao so k= ";
    cin>>k;
    cVector vNhan=v1*k;
    if (vNhan.getN()>0){

    cout<<"v1 * k = "<<vNhan<<endl;
    }
    return 0;
}

