#include <iostream>
using namespace std;
bool isValidAbbreviation(char a,char b,char ch,char d){
    char c;
    int m=0,n=0;
    cin>>c;
    if(c<97 && c!=' ') c=c+32;
    if(c==a) m+=1;
    while(c!=' ' && c!='\n'){
        cin>>c;
    }
    if(c==' ') n+=1;
    if(c=='\n') return 0;
    cin>>c;
    if(c<97 && c!=' ') c=c+32;
    if(c==b) m+=1;
    while(c!=' ' && c!='\n'){
        cin>>c;
    }
    if(c==' ') n+=1;
    if(c=='\n') return 0;
    cin>>c;
    if(c<97 && c!=' ') c=c+32;
    if(c==ch) m+=1;
    while(c!=' ' && c!='\n'){
        cin>>c;
    }
    if(c==' ') n+=1;
    if(c=='\n') return 0;
    cin>>c;
    if(c<97 && c!=' ') c=c+32;
    if(c==d) m+=1;
    while(c!=' ' && c!='\n'){
        cin>>c;
    }
    if(c==' ') return 0;
    return (m==n)? 1:0;
    
}
int main(){
    char a,b,c,d;
    cin>>noskipws;
    cin>>a>>b>>c>>d;
    if(a<97) a+=32;
    if(b<97) b+=32;
    if(c<97) c+=32;
    if(d<97) d+=32;
    bool k=isValidAbbreviation(a,b,c,d);
    if(k==1) cout<<"yes";
    else cout<<"no";
   
}