#include<simplecpp>
#include<iostream>



char isValidAbbreviation(char a,char b,char c, char d){
    char X='0';
    char x=0;
    char Y;
    
    while(Y!='\n'){
        x=Y;
        cin>>noskipws;
        cin>>Y;
        X=X*10+Y;
        if(((Y==0 && (Y+1==a || Y+1==b || Y+1==c || Y+1==d))&& (x==0 && (Y==a || Y==b || Y==c || Y==d))) || ((Y==0 && (Y+1==a-'A'+'a' || Y+1==b-'A'+'a' || Y+1==c-'A'+'a' || Y+1==d-'A'+'a'))&& (x==0 && (Y==a-'A'+'a' || Y==b-'A'+'a' || Y==c-'A'+'a' || Y==d-'A'+'a')))){
            cout<<"yes";
        }else{
            cout<<"no";
        }
        x++;

    }
    
    
    return 0;
}

int main(){
    char a,b,c,d;
    cin>>a>>b>>c>>d;
    cout<<isValidAbbreviation(a,b,c,d);


}