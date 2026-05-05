#include<simplecpp>
main_program{
      char g,d;
      cin>>g;
      if(g=='F'){
           cin>>d;
           if(d=='B'){cout<<"H1";}
           else if(d=='M'){cout<<"H2";}
      }
      else if(g=='M'){
         cin>>d;
         if(d=='B'){ 
           int p;
           cin>>p;
           if(p==1||p==2){cout<<"H3";}
           else if(p==3||p==4){cout<<"H4";}}
         else if(d=='M'){cout<<"H5";}
      }
}