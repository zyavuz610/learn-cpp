#include <iostream>
#include <cmath>

using namespace std;

class Complex {
  public:
    Complex(double r = 0.0, double i = 0.0)  : real(r), imag(i) {}
    void setReal(double r)  { 
        real = r; 
    }
    void setImag(double i)  { 
        imag = i; 
    }
    double getReal() const  { 
        return real; 
    }
    double getImag() const  { 
        return imag; 
    }
    void print() const {
        cout << real;
        if (imag >= 0.0) {
            cout << " + " << imag << "i\n";
        } else {
            cout << " - " << abs(imag) << "i\n";
        }
    }
    Complex operator+(const Complex &rhs) const{
      Complex temp;
      temp.setReal(this->real + rhs.real);
      temp.setImag(this->imag + rhs.imag);
      return temp;
    }
    Complex operator*(const Complex &rhs) const{
      Complex temp;
      temp.setReal(this->real * rhs.real - this->imag * rhs.imag);
      temp.setImag(this->imag * rhs.real + this->real * rhs.imag);
      return temp; // (x+yi)*(a+bi) = (xa-yb) + (xb+ya)i
    }
    bool operator==(const Complex& rhs){
        bool temp = true;
        if (this->real != rhs.real || this->imag != rhs.imag)
            temp = false;
        return temp;
        //return (this->real == rhs.real && this->imag == rhs.imag);
        "https://codeshare.io/2pNLB4";
    }
  private:
    double real;
    double imag;


};

int main(){
  Complex c1(2,3), c2(4,5);  // 2+3i, 4+5i
  Complex c3 = c1 * c2;  // 6+8i,        c1+c2 ==> c1.operator+(c2)
    bool cond;
    cond = (c1 == c2);
  c3.print();
  return 0; 
}