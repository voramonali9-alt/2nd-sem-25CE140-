    #include<iostream>
    #include <string>

    using namespace std;
    class student{
    private:
    int rollnum;
    public:
    student(string name,int rnum,string sub){
    rollnum=rnum;
    }
    getrollnum(){
    return rollnum;}

    };
    int main(){
    student s1("monali",140,"maths");
    cout<<s1.getrollnum();

    return 0;}
