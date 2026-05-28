#include "cVector.h"
#include<iostream>
using namespace std;

cVector::cVector()
{
    n=0;
    data=nullptr;
}
cVector::cVector(int dimensions){
    n=dimensions;
    data = new double[n];
    for (int i=0; i<n; i++){
        data[i]=0.0;
    }
}
cVector::cVector(const cVector& other){
    n = other.n;
    if (n>0){
    data = new double[n];
    for (int i=0; i<n; i++) {data[i]= other.data[i];}
    }
    else{
        data= nullptr;
    }
}
cVector::~cVector(){
    if (data!=nullptr){
        delete[] data;
    }
}
int cVector::getN()const{
    return n;
}
cVector& cVector::operator=(const cVector& other){
    if (this==&other) return *this;
    if (data==nullptr) delete[] data;
    n=other.n;
    if (n>0){
       data=new double[n];
       for (int i=0; i<n; i++){
        data[i]=other.data[i];
       }

    }else {
        data=nullptr;
    }
    return *this;
}
cVector cVector::operator+(const cVector& other) const{
    if (this->n!=other.n){
        cout<<"Loi khong cung so chieu!"<<endl;
        return cVector();
    }
    cVector kq(n);
    for (int i=0; i<n; i++){
        kq.data[i]=this->data[i]+other.data[i];
    }
    return kq;

}
cVector cVector::operator-(const cVector& other)const {
    if (this->n!=other.n){
        cout<<"Loi khong cung so chieu!"<<endl;
        return cVector();
    }
    cVector kq(n);
    for (int i=0; i<n; i++){
        kq.data[i]=this->data[i]-other.data[i];
    }
    return kq;

}
cVector cVector::operator*(double k) const{
    cVector kq(n);
    for(int i=0; i<n; i++){
        kq.data[i]=this->data[i]*k;
    }
    return kq;
}
istream& operator>> (istream& in, cVector& vec){
    if(vec.data!=nullptr){
        delete[] vec.data;
    }
    cout<<"Nhap so chieu:";
    in>>vec.n;
    vec.data=new double[vec.n];
    for (int i=0; i<vec.n; i++){
        cout<<"Nhap vao toa do thu "<<i+1<<": ";
        in>>vec.data[i];
    }
    return in;
}
ostream& operator<< (ostream& out, const cVector& vec){
    out<<"(";
    for (int i=0; i<vec.n; i++){
        out<<vec.data[i];
        if (i<vec.n-1) out<<", ";
    }
    out<<")";
}


