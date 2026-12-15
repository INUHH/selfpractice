#include<iostream>
using namespace std;
class student{
    public:
    void marks(){
        cout<<"student's marks"<<endl;
    }
};
class test:public student{
    public:
    void name(){
        cout<<"test's name"<<endl;
    }
};
class result:public test{
    public:
    void display(){
        cout<<"result's display"<<endl;
    }
};
int main(){
    result r;
    r.marks();
    r.name();
    r.display();
    return 0;
}