#include<iostream>
#include<string>
using namespace std;

class banksys{

string name;
float accoid;
float balance;
float amt;

public:

void deposite(float amt);
 void withdraw(float amt);
 void display();
 banksys(string n,float id){
 name=n;
 accoid=id;
 balance=0;


 }
  banksys(string n,float id,float bal){
 name=n;
 accoid=id;
 balance=(bal>=0)?bal:0;


 }

};

void banksys::deposite(float amt){
if(amt>0){
balance=balance+amt;}

}
void banksys::withdraw(float amt){
if( amt>0 && amt<=balance){
balance=balance-amt;}


else{

cout<<"insufficient";}}

void banksys::display(){

cout<<"name"<<name;
cout<<"account id"<<accoid;
cout<<"balance"<<balance;



}

int main(){
banksys b[5];
for(int i=0;i<5;i++){

string name;
float accoid;
float balance;
flaot amt;
cout<<"enter name ";
cin.ignore();
getline(cin,name);

cout<<"enter account id ";
cin>>accoid;
cout<<"enter initial balance ";
cin>>balance;

b[i]=banksys(name,accoid,balance);
}

for(int i=0;i<5;i++){
b[i].display();}


return 0;}
