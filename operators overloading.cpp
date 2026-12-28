#include<iostream>
using namespace std;
struct point{
    int x,y;
    void input(){
        cout<<"enter the point in form of x,y";
        cin>>x>>y;
    }
    void output(){
      cout<<"("<<x<<" , "<<y<<")";
    }
    point operator+(point b){
     point p;
     p.x=x+b.x;
     p.y=y+b.y;
     return p;
   }   
};
int main(){
    point p,p1,p2;
    p1.input();
    p2.input();
    p=p1+p2;
    p.output();
}
