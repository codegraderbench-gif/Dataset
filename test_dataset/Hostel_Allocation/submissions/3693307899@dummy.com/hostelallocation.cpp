#include <simplecpp>

main_program{
char gender,degree;
int year;

cin>>gender>>degree>>year;

if(gender=='F'&& degree=='B')cout<<"H1";
if(gender=='F'&& degree=='M')cout<<"H2";


if(gender=='M'&& degree=='B'&& year==1){cout<<"H3";}
if(gender=='M'&& degree=='B'&& year==2){cout<<"H3";}
if(gender=='M'&& degree=='B'&& year==3){cout<<"H4";}
if(gender=='M'&& degree=='B'&& year==4){cout<<"H4";}


if(gender=='M'&& degree=='M')cout<<"H5";

return 0;




}