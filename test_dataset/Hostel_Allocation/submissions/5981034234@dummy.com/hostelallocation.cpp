#include<iostream>
using namespace std;
int main(){
    char gender, programme; int year;
    string result;
    cin>>gender>>programme>>year;
    if(gender=='F'){
        (programme == 'B')?result = "H1":result = "H2";
    }
    else{
        (programme == 'M')?result = "H5":(year == 1 || year == 2)?result = "H3":result = "H4";
    }
    cout<<result;
}