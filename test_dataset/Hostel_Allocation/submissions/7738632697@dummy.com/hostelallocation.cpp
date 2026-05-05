#include<simplecpp>
int main(){
    char g,p;
    int y;
    cin>>g>>p>>y;
    if(g=='M'){
        if(p=='B' && (y==1 || y==2)){
            cout<<"H3";
        }
        else if(p=='B' && (y==3 || y==4)){
            cout<<"H4";
        }
        else cout<<"H5";
    }
    if(g=='F'){
        if(p=='B'){
            cout<<"H1";
        }
        else cout<<"H2";
    }
        
    }
