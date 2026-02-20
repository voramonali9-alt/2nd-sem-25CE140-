#include<iostream>
#include<string>
using namespace std;

class student{

int rollnum;
string name;
int marks1;
int marks2;
int marks3;
float avg;
public:

student(){
rollnum=1;
name="abc";
marks1=56;
marks2=78;
marks3=87;}

student(int r,string n,int m1,int m2,int m3){
rollnum=r;
name=n;
marks1=m1;
marks2=m2;
marks3=m3;
setmarks(m1,m2,m3);}

void setmarks(int m1,int m2,int m3){
marks1=(m1>=0 && m1<=100)?m1:0;
marks2=(m2>=0 && m2<=100)?m2:0;
marks3=(m3>=0 && m3<=100)?m3:0;
avgmarks();
}

 void avgmarks(){
 avg=(marks1+marks2+marks3)/3.0;}

 char grade(){
 if(avg>=90 && avg<=100){
 return 'A';
 }
 else if(avg>=80 && avg<90){
 return 'B';
 }
 else if(avg>=70 && avg<80){
 return 'C';
 }
 else if(avg>=60&& avg<70){
 return 'D';}
 else{
 return 'F';
 }}

 float getavg(){
 return avg;}

 void display(){
cout << "\nroll no: " << rollnum;
cout << "\nname: " << name;
cout << "\nmarks: " << marks1 << ", " << marks2 << ", " << marks3;
cout << "\naverage: " << avg;
cout << "\ngrade: " << grade() << endl;
 }


};
int main(){
int n;
cout<<"enter number of student";
cin>>n;
student s[n];
cin.ignore();
int rollnum;
string name;
int marks1;
int marks2;
int marks3;
for(int i=0;i<n;i++){

cout<<"enter name";
getline(cin,name);
cout<<"enter rollnum";
cin>>rollnum;
cout<<"enter marks1";
cin>>marks1;
cout<<"enter marks2";
cin>>marks2;
cout<<" enter marks3";
cin>>marks3;
cin.ignore();
s[i]=student(rollnum,name,marks1,marks2,marks3);
}
cout << " Student Records ";
    for (int i = 0; i < n; i++) {
        s[i].display();
    }


    int topper = 0;
    for (int i = 1; i < n; i++) {
        if (s[i].getavg() > s[topper].getavg()) {
            topper = i;
        }
    }

    cout << "topper details";
    s[topper].display();
return 0;
}
