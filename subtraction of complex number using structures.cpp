//for the subtraction of two complex numbers
//Your structure should contain:
//- int real
//- int imaginary
//Write these functions:
//1. input() – to input real and imaginary parts.
//2. output() – to display a complex number.
//3. Overload the + operator to add two complex numbers.
#include<iostream>
using namespace std;
struct complex{
    int real;
    int imaginary;
    void input(){
        cout<<"enter a complex numbers in form of first real then imaginary part";
        cin>>real>>imaginary;
    }
    complex operator-(complex b){
         complex sum;
        sum.real=real-b.real;
        sum.imaginary=imaginary-b.imaginary;
        return sum;
    }
    void display(){
        cout<<"subtract  is = "<<real<<"+"<<imaginary<<"i";
    }
};
int main(){
    complex c,c1,c2;
    c1.input();
    c2.input();
    c=c1-c2;
    c.display();
}
