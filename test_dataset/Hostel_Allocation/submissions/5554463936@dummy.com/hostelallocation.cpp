#include<iostream>
using namespace std;
int main(){
char gender,programme;
int course_year;
cin>>gender;
cin>>programme;
cin>>course_year;
if(gender=='F'){
    if(programme=='B')cout<<"H1";
    else if(programme=='M')cout<<"H2";
}
else if(gender=='M'){
    if(programme=='B'){
      if(course_year==1 ||course_year==2)cout<<"H3";
      else if(course_year==3 ||course_year==4)cout<<"H4";
    }
    else if(programme=='M'){
        cout<<"H5";
    }
}
}