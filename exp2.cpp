//25ce140
#include<iostream>
using namespace std;
class library{
private:
    string name;
    string author;
    int id;
    int copies;

  public:
    void addbook();
    int getid();
    void issuebook();
     void returnbook();
      void displaybook();
};
void library::addbook(){
    cin.ignore();
cout<<"enter name of book"<<endl;
getline(cin,name);
cout<<"enter name of author"<<endl;
getline(cin,author);
cout<<"enter id"<<endl;
cin>>id;
cout<<"enter available copies"<<endl;
cin>>copies;
}
int library::getid(){
return id;}
void library::issuebook(){
    if(copies>0){
        copies--;
        cout<<"book issued successfully";
    }
    else{
    cout<<"copies are not available";}
    }


    void library::returnbook(){
        copies++;
        cout<<"book return successfully";

        }
        void library::displaybook(){
        cout<<"name"<<name<<endl;
        cout<<"author"<<author<<endl;
        cout<<"id"<<id<<endl;
        }
int main(){
    library book[10];
    int count=0;
    int choice;
    int bookid;


    do{
        cout<<"1.add book"<<endl<<"2.issuebook"<<endl<<"3.returnbook"<<endl<<"4.displaybook"<<endl<<"5.exit"<<endl;
        cout<<"enter choice";
        cin>>choice;
        switch(choice){
        case 1:
            book[count++].addbook();
            break;
        case 2: cout<<"enter id"<<endl;
        cin>>bookid;
     for(int i=0;i<count;i++){
            if(book[i].getid()==bookid){
                book[i].issuebook();
                break;
            }
        }
         break;
       case 3:cout<<"enter id"<<endl;
        cin>>bookid;
        for(int i=0;i<count;i++){
            if(book[i].getid()==bookid){
                book[i].returnbook();
                break; }
        }
        break;

       case 4:  cout<<"enter id"<<endl;
        cin>>bookid;
        for(int i=0;i<count;i++){

                book[i].displaybook();}
                break;

        case 5:
            cout << "Exiting program...\n";
            break;
            default:
            cout<<"invalid choice..\n";


    }
    }
           while(choice!=5);


return 0;
}
