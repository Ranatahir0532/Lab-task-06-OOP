#include<iostream>
#include<string>
using namespace std;
class appliance{
public:
string brand;
int powerconsumption;
appliance(string b,int pc):brand(b),powerconsumption(pc){
    
}
};
class washing_machine:public appliance{
public:
int drumcapacity;
washing_machine(string b,int pc,int d):drumcapacity(d),appliance(b,pc){
    
}
};
class smart_washing_machine:public washing_machine{
public:
bool wifisys;
smart_washing_machine(string b,int pc,int d,bool wifi):washing_machine(b,pc,d){
    wifisys=wifi;
    
}
void wifion(){
    if(wifisys==false){
        wifisys=true;
        cout<<"wifi is on"<<endl;
    }
}
void wifioff(){
    if(wifisys==true){
        wifisys=false;
        cout<<"wifi is off"<<endl;
    }
}
void display(){
    cout<<"brand:"<<brand<<endl;
    cout<<"power capacity:"<<powerconsumption<<endl;
    cout<<"drum capacity:"<<drumcapacity<<endl;
    cout<<"wifi status:"<<wifisys<<endl;
}
};


int main(){
    smart_washing_machine m1("c
        kanwood",400,20,false);
    m1.display();
    m1.wifion();
    m1.wifioff();
}