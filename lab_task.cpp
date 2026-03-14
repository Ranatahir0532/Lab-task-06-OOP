#include <iostream>
#include<string>
using namespace std;
class person{
public:
int age;
string name;
    person(string s,int a){
    name=s;
    age=a;
}
void displayinfo(){
    cout<<"name:"<<name<<endl;
    cout<<"age:"<<age<<endl;
}
};
class student:public person{
public:
string roll_n;
student(string s,int a,string r):person(s,a){
    roll_n=r;
}
void display_student(){
    displayinfo();
    cout<<"roll number:"<<roll_n<<endl;
}
};

int main() {
   student s1("tahir",15,"0532");
   s1.display_student();
    
   
    return 0;
}