#include<iostream>
using namespace std;
    const int size = 50;
string title[size];
string authors[size];
bool available[size];
int i = 0;
void addbook(){
cin.ignore();
cout<<"enter book title\n";
 getline(cin,title[i]);
cout<<"enter author name\n";
 getline(cin,authors[i]);
available[i]=true;
i++;
cout<<"book added successfully\n";}
void searchbook(){
cin.ignore();
string search;
cout<<"enter title to search\n";
  cin>>search;
    for(int j = 0;j<i;j++){
         if(title[j]==search){
            cout<<"found"<<title[j]
            <<"|"<<authors[j]
            <<"|"<<(available[j]  ? "available" :  "borrowed")<<endl;
            return;
        }
    }
      cout<<"book not found\n";
}
void borrowbook(){
    cin.ignore();
    string search;
    cout<<"enter title to borrow\n";
    getline(cin, search);
        for (int j = 0; j<i ; j++) {
              if(title[j]==search){
                 if(available[j]){ 
                    available[j]=false;
                    cout<<"book borrowed\n";
                 } else{ 
                    cout<<"book already borrowed\n"; 
                    }
                     return;

            }
         }
          cout<<"book not found\n";
}
void returnbook(){
    cin.ignore();
    string search ;
    cout<<"enter title to return\n";
    getline(cin,search);
    for(int j = 0; j<i;j++){ 
        if(title[j]==search){
            available[j]=true;
            cout<<"book returned\n";
            return ;
        }
    }
    cout<<"book not found\n";
}
void displaybooks(){ 
   if(i==0){
     cout<<"no books in library\n";
     return ;
   }
   for (int  j = 0; j < i; j++){
   cout<<j+1<<")"
    <<title[j]<<"|"
    <<authors[j]<<"|"
    <<(available[j] ? "available": "borrowed")<<endl;
   } 
}
int main(){ 
int choice;
do{
    cout<<"1- new book\n";
    cout<<"2- search book\n";
    cout<<"3- borrow book\n";
    cout<<"4- return book\n";
    cout<<"5-display all books\n";
    cout<<"6-exit\n";
    cout<<"enter your choice\n";
    cin>>choice;
    switch (choice)
    {
    case 1 :addbook(); break;
    case 2 :searchbook(); break;
    case 3 :borrowbook(); break;
    case 4 :returnbook(); break;
     case 5:displaybooks(); break;
    default:cout<<"invalid choice\n"; break;
    }
} while(choice!=5);
return 0;
}
 // by rahma yasser  
 // boushra mohammed
 // hager mahmoud
 //thany kabeel
 //ganna helmy






