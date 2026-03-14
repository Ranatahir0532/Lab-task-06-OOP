#include<iostream>
#include<string>
using namespace std;
class person{
    public:
    string name;
   person(string p){
        name=p;
    }
};
class employee:public person{
protected:
int salary;
public:
  employee(string n,int s):person(n){
    salary=s;
}
};
class devloper:public employee{
    public:
    string programming;
 devloper(string name,int salary,string pro):employee(name,salary){
     programming=pro;
     
 }
 void show(){
     cout<<"name:"<<name<<endl;
     cout<<"salary:"<<salary<<endl;
     cout<<"programming language:"<<programming<<endl;
 }
};
 int main(){
     devloper d1("tahir",60000,"c++");
     d1.show();
 }