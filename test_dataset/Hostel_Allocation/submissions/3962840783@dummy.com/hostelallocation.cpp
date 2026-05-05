#include<simplecpp>
int main(){
    char c1,c2;
    int n;
    cin>>c1>>c2>>n;
    if(c1=='F'){
        if(c2=='B'&& n>=1&&n<=4){
            cout<<"H1";
        }
        else if(c2=='M' && n>=1 && n<=3){
            cout<<"H2";
        }
    }
    if(c1=='M'){
        if(c2=='B'&& n>=1&&n<3){
            cout<<"H3";
        }
        else if (c2=='B'&&n>2&&n<5){
            cout<<"H4";
        }
        else if(c2=='M'&&n>=1&&n<4){
            cout<<"H5";
        }
    } 
}