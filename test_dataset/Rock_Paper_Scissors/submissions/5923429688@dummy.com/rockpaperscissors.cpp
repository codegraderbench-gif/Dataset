#include<simplecpp>
void win(char a, char b){
    if(a!=b){
    if(a=='r'){
        if(b=='s') {cout<< "1"<<endl;}
        else if(b=='p'){ cout<<"2"<<endl;}
    }
         else if(a=='p'){
        if(b=='r') {cout<< "1"<<endl;}
        else if (b=='s'){cout<<"2"<<endl;}
          }
      else if(a=='s'){
        if(b=='p'){ cout<< "1"<<endl;}
        else if (b=='r') {cout<<"2"<<endl;}
      }
    }
      else {cout<<"T"<<endl;}
}
main_program{
    char a;
    char b;
    cin>>a>>b;
    win(a,b);
}