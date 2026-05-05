#include<stdio.h>
#include<iostream>
using namespace std;



char isValidAbbreviation( char a, char b){
    int n,m;
    n=a+'A'-'a';
    m=b+'A'-'a';
    if (m==n){
        return 1;
    }
    return 0;
    
}


int main(){
    
    char c,b;
    char n;
    cin >> noskipws;
    for(cin>>b; b!='\n' && c!='\n'; cin >> c){
        cout<<isValidAbbreviation(b,c);
     
    }
    
}