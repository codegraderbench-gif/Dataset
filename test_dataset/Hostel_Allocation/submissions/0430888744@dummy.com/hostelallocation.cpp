#include<simplecpp>
main_program{char gender,degree;int year;
cin>>gender>>degree;cin>>year;
if(gender=='F'){if(degree=='B')cout<<"H1";
else if(degree=='M')cout<<"H2";}
if(gender=='M'){if(degree=='M')cout<<"H5";
else if(degree=='B'){if(year==1||year==2)cout<<"H3";
else cout<<"H4";}}}