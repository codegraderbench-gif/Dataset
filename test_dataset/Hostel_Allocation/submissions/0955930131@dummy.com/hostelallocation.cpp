#include<simplecpp>
main_program
{char gender,programme;
int courseyear;
cin>>gender>>programme>>courseyear;
if(gender=='F')
{if(programme=='B')
   {cout<<"H1";}
   else{cout<<"H2";}}
   else if(gender=='M')
   {if(programme=='B'){
    if(courseyear==1 || courseyear==2)
    {cout<<"H3";}
    else{cout<<"H4";}
   }
   else{cout<<"H5";}}}