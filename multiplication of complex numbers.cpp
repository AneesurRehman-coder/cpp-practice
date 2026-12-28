#include<iostream>
using namespace std;
struct complex{
	int real;
	int imaginary;
	void input(){
		cout<<"enter the real and imaginary part of complex numbrer";
		cin>>real>>imaginary;
	}
	complex operator*(complex b){
		complex mul;
		mul.real=(real*b.real)-(imaginary*b.imaginary);
		mul.imaginary=(real*b.imaginary)+(imaginary*b.real);
		return mul;
	}
	void display(){
		cout<<"multiplication = "<<real<<"+"<<imaginary<<"i";
	}
};
int main(){
	complex a,b,c;
	a.input();
	b.input();
	c=a*b;
	c.display();
	return 0;
	}
