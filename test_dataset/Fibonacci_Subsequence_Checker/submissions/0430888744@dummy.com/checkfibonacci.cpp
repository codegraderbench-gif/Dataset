#include<simplecpp>
main_program{int m,x=1,y=1,z=0,count=0,value;cin>>m;
while(1){cin>>value;count+=1;
if(value<z){cout<<"false";break;}
while(value!=z&& value>z){x=y;y=z;z=x+y;}
if(value<z){cout<<"false";break;}
x=y;y=z;z=x+y;
if(count == m){cout<<"true";break;}}

}