#ifndef CVECTOR_H
#define CVECTOR_H
#include<iostream>
using namespace std;

class cVector
{
private:
    int n;
    double* data;
public:
    cVector();
    cVector(int dimensions);
    cVector(const cVector& other);
    ~cVector();
    int getN() const;
    cVector operator+ (const cVector& other) const;
    cVector operator- (const cVector& other) const;
    cVector operator* (double k) const;
    cVector& operator= (const cVector& other);
    friend istream& operator>> (istream& in, cVector& vec);
    friend ostream& operator<< (ostream& out, const cVector& vec);
};

#endif // CVECTOR_H
