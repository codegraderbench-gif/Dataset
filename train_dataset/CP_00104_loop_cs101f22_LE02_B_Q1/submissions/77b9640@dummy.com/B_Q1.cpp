#include<iostream>

using namespace std;

float mysqrt(float s,float epsilon){

float x=1,x1=1; float a=2.0 ;


while(true){
              x=(x1+s/x1)/a ; x1+=epsilon ;
              
                if((x-x1)<epsilon ) break ;
                
           }
            return x ;
}

int main(){

float S,epsilon;

cin>>S>>epsilon;

cout<<fixed;

cout.precision(5);

cout<<mysqrt(S,epsilon);

}
