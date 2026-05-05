#include<simplecpp>
main_program{
char a,b;
cin>>a;
cout<<" ";
cin>>b;
if(a==b){cout<<"T"<<endl;}
else if(a=='r'){if (b=='p')cout<<"2"<<endl; else cout<<"1"<<endl;}
else if(a=='p'){if (b=='s')cout<<"2"<<endl; else cout<<"1"<<endl;}
else if(a=='s'){if (b=='r')cout<<"2"<<endl; else cout<<"1"<<endl;}
}