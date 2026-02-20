#include<iostream>
#include<string>
using namespace std;
class items{

private:
int id;
string name;
float price;
float stock;

public:
items(){

id=0;
name="unknown";
price=0;
stock=0;}

items(int i,string na,float pri,float stoc){
id=i;
name=na;
price=pri;
stock=stoc;
}
void setitem(int i, string na, float pri, float stoc) {
        id = i;
        name = na;
        price = pri;
        stock = stoc;
    }


int getid(){
return id;}
void addstock(float qty){
if(qty>0){
stock+=qty;
cout<<"stock added";}}

void sellstock(int qty){
if(qty>0 && qty<=stock){
stock-=qty;
cout<<"item sold";
}
else{
cout<<"insufficient";}
}


void display(){
cout<<"item id"<<id<<endl;
cout<<"name"<<name<<endl;
cout<<"price"<<price<<endl;
cout<<"stock"<<stock<<endl;
}
};
int main(){
    int n;
    cout<<"enter n";
    cin>>n;

int count=0;
items it[3];
int choice;
int id,qty;
string name;
float price;


for(int i = 0; i < n; i++) {
        int id;
        string name;
        float price, qty;

        cout << "\nEnter Item ID: ";
        cin >> id;
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Price: ";
        cin >> price;
        cout << "Enter Stock: ";
        cin >> qty;

        it[i].setitem(id, name, price, qty);
    }
do{
cout<<"1.add stock";
cout<<"2.sell stock";
cout<<"3.display stock";
cout<<"4.exit";

cin>>choice;

switch(choice){

case 1:
cout<<"id";
cin>>id;
cout<<"qty";
cin>>qty;
for(int i=0;i<n;i++){
if(it[i].getid()==id){
it[i].addstock(qty);
break;}
}
break;


case 2:
cout<<"id";
cin>>id;
cout<<"qty";
cin>>qty;
for(int i=0;i<n;i++){
if(it[i].getid()==id){
it[i].sellstock(qty);
break;}
}
break;

case 3:
cout<<"id";
cin>>id;
for(int i=0;i<n;i++){
if(it[i].getid()==id){
it[i].display();
break;}}
break;

case 4:
cout<<"exit";
break;
default:
cout<<"invalid choice";
}
}
while(choice!=4);
return 0;
}
