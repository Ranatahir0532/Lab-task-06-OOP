#include<iostream>
#include<string>
using namespace std;
class media{
 protected:
 int day;
 int year;
 int month;
 public:
 media(int d,int m,int y){
     year=y;
     month=m;
     day=d;
 }
void display(){
    cout<<"date:"<<day<<"-"<<month<<"-"<<year<<endl;
}
};
class book:public media{
public:
string author;
int pages;
book(int d,int m,int y,string n,int p):media(d,m,y){
    author=n;
    pages=p;
}
void show(){
    display();
    cout<<"author :"<<author<<endl;
    cout<<"page :"<<pages<<endl;
}
};
class video:public media{
 public:
 string duration;
 string title;
 video(int d,int m,int y,string du,string t):media(d,m,y){
     duration=du;
     title=t;
 }
 void show(){
     display();
     cout<<"duration :"<<duration<<endl;
     cout<<"title :"<<title<<endl;
 }
};
class audio:public media{
public:
string artist;
string type;
audio(int d,int m,int y,string a,string t):media(d,m,y){
    artist=a;
    type=t;
}
void show(){
    display();
    cout<<"artist :"<<artist<<endl;
    cout<<"type :"<<type<<endl;
}
};
int main(){
    book b1(12,3,2007,"tahir",67);
    b1.show();
    video v1(13,5,2015,"5 hours","use of python");
    v1.show();
    audio a1(23,5,2023,"justin seager","MP4");
    a1.show();
    
}