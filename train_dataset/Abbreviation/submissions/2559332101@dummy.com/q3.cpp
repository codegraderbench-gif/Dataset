#include<iostream>
using namespace std;

char LC(char c){                          // LC => Lower Case
    if((c-'A')>=0&&(c-'A')<=25){
        c = 'a' + c -'A';
    }
    return c;
}

bool isValidAbbreviation(char a,char b,char c, char d){
    
    char x;
    cin >> noskipws;
    cin >> x;
    int i = 1;
    int res = 0;
    for(cin >> x ; x!= '\n' ; cin >>x){
        if((LC(x)==LC(a))&&(i==1)){
            res += 1;
        }
        if((LC(x)==LC(b))&&(i==2)){
            res += 1;
        }
        if((LC(x)==LC(c))&&(i==3)){
            res += 1;
        }
        if((LC(x)==LC(d))&&(i==4)){
            res += 1;
        }

        while((x!=' ')&&(x!='\n')){
            cin >> x;
        }
        if (x=='\n'){
            break;
        }

        i++;
        
    }

    if((res==4)&&(i==4)){
        return 1;
    }
    else{
        return 0;
    }
    
}

int main(){
    char a,b,c,d;
    cin >> a >> b >> c >> d;
    if(isValidAbbreviation(a,b,c,d)==1){
        cout << "yes" ;
    }
    else{
        cout << "no";
    }
}