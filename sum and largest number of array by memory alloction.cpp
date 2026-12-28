//Array Sum and Largest Number
//Create a structure number containing:
//- Pointer *arr
//- Integer n
//- sum
//- largest
//Functions:
//1. input() – Input array size and elements.
//2. calculate() – Find sum and largest number.
//3. display() – Display the results.
#include<iostream>
#include<cstdlib>
using namespace std;
struct number{
	int n,sum,larg;
	int *arr;
	void input(){
		cout<<"enter array size ";
		cin>>n;
		arr=(int *)malloc(n*sizeof(int ));
		cout<<"enter arraly elements ";
		for(int i=0;i<n;i=i+1){
			cin>>arr[i];
		}
	}
	void calculate(){
		 sum=0;
		for(int i=0;i<n;i=i+1){
			sum=sum+arr[i];
		}
		 larg=arr[0];
		for(int i=0;i<n;i=i+1){
			if(arr[i]>larg)
			larg=arr[i];
		}
	}
	void display(){
		cout<<"the sum of the array is = "<<sum<<endl;
		cout<<"the largest number of the array is = "<<larg;
	}
	~number(){
		free(arr);
	}
};
int main(){
 number a;
 a.input();
 a.calculate();
 a.display();
 return 0;   
}
