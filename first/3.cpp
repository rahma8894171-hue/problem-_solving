#include<iostream>
using namespace std;
int main(){// by rahma yasser
   int choice;
    do{
      cout<<"1-check number properties "<< endl; 
      cout<<"2-generate multiplication table"<<endl;
      cout<<"3-print right-angled triangle pattern"<<endl;
      cout<<"4-simple calculator"<<endl;
      cout<<"5-exit"<<endl;
      cin>>choice;
        switch (choice){
          case 1:{
           int n;
           cout<<"enter number\n";
           cin>>n;
           if(n>=0 ){
              if(n==0)
                cout<<"number is zero\n";
              else
                cout<<"number is positive\n";}
             else{
                   cout<<"number is negative\n";
             }
            if(n%2==0)
              cout<<"number is even\n";
            else
              cout<<"number is odd\n";
        break;
          }   
          case 2:{
            int r;
            cout<<"enter number\n";
            cin>>r;
            for(int i =1; i<=10; i++){
              cout<<r<<"*"<<i<<"="<<i*r<<endl;
            }
            break;}
          case 3 :{
            int row;
            cout<<" enter numbers of rows\n";
            cin>>row; 
              for(int i=1; i<=row; i++){
                 for(int j=1; j<=i;j++){
                 cout<<"*";
                 }
                cout << "\n";    
          }
          break;
          }
        case 4 : {
            int a,b;
            char op;
            cout<<"enter two number\n";
            cin>>a>>b;
            cout<<"enter operation\n ";
            cin>>op;
            switch (op){
              case '+' :cout<<"result="<<a+b;break;
              case '-' :cout<<"result="<<a-b;break;
              case '*' :cout<<"result="<<a*b;break;
              case '/' : 
              if(b!=0){
              cout<<"result="<<a/b;}
              else
              cout<<"not allowed";
              break;
            }
              break;
            }
              case 5 :{
              cout<<"exit";
              break;
              default: 
              cout <<"wrong  input";
              break;
              }
          }
            
               } while(choice!=5);
              }
                  