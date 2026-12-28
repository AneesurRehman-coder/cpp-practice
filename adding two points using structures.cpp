#include<iostream>
using namespace std;
struct point{
	float x,y;
	void input(){
		cout<<"enter the point in x,y form";
		cin>>x>>y;
	}
	 point add(point b){
	 	point result;
		result.x=x+b.x;
	 	result.y=y+b.y;
	 	return result;
	 }
	 display(){
	 	cout<<"the result after sum is = "<<x<<" , "<<y;
	 }
};
int main(){
	point p,p1,p2;
	p1.input();
	p2.input();
	p=p1.add( p2);
	p.display();
}

