#include<iostream>
using namespace std;

int main(){
    char gender , program;
    int year;
    cin >> gender>> program ; cin>> year;
    if( gender=='F' && program =='B') cout <<"H1";
    if( gender=='F' && program =='M') cout <<"H2";
     if( gender=='M'){
        if(program =='B'&&(year ==1||year==2)) cout <<"H3";
         if(program =='B'&&(year ==3||year==4)) cout <<"H4";
        if(program =='M') cout <<"H5";
    }
    return 0;
}