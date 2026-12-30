#include<iostream>
#include<cstdlib>
using namespace std;
struct student{
    int roll,*marks,n;
    string name;
    float total;
    student(){
        cout<<"enter the number of subject  ";
        cin>>n;
        marks=(int *)malloc(n*sizeof(int ));
    }
    void input(){
        cin.ignore();
        cout<<"enter the name of student ";
        getline(cin,name);
        cout<<"enter the roll number of the student";
        cin>>roll;
        cout<<"entered the marks of n subjects ";
        for(int i=0;i<n;i=i+1){
            cin>>marks[i];
        }
    }
    ~student(){
        free(marks);
    }
};
int main(){
    int ns,i,j,t;
    cout<<"enter the number of student ";
    cin>>ns;
    student s[ns];
    for(int i=0;i<ns;i=i+1){
        s[i].input();
    }
    for( i=0;i<ns;i=i+1){
         t=0;
        for( j=0;j<s[i].n;j=j+1){
            t=t+s[i].marks[j];
        }
         cout << s[i].roll << " "
         << s[i].name << " "
         << t << endl;
    }
return 0;
}

