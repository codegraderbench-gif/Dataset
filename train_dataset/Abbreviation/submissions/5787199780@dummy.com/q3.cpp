#include <simplecpp>
bool isValidAbbreviation(char ch1,char ch2,char ch3,char ch4){
    cin >> noskipws;
    int f=1;char ch;int k;char t;int c=1;
    bool r1;bool r2;bool r3;bool r4;
    cin >> ch;cin >>ch;
    while(ch!='\n'){
        if(f==1){
            if(c==1){
                
            k=ch;
            if((k>=65)&&(k<=90)) t=(k+32);
            if((k>=97)&&(k<=122)) t=(k-32);
            if((t==ch1)||(k==ch1)) r1=true;
            f=0;
        }
        if(c==2){
            k=ch;
            if((k>=65)&&(k<=90)) t=(k+32);
            if((k>=97)&&(k<=122)) t=(k-32);
            if((t==ch2)||(k==ch2)) r2=true;
            f=0;
        }
        if(c==3){
            k=ch;
            if((k>=65)&&(k<=90)) t=(k+32);
            if((k>=97)&&(k<=122)) t=(k-32);
            if((t==ch3)||(k==ch3)) r3=true;
            f=0;
        }
        if(c==4){
            k=ch;
            if((k>=65)&&(k<=90)) t=(k+32);
            if((k>=97)&&(k<=122)) t=(k-32);
            if((t==ch4)||(k==ch4)==true) r4=true;
            f=0;
        }
        f=0;
        }
        if(ch==' '){
            f=1;
            c=c+1;
        
        }
        
        cin >>ch;
        
    }
    if(((r1 && r2 && r3 && r4)==true)&&(c==4)){
        return true;
    }
    else return false;
}
int main(){
    char ch1;char ch2;char ch3;char ch4;
    cin >>ch1>>ch2>>ch3>>ch4;
    bool flag= isValidAbbreviation(ch1,ch2,ch3,ch4);
    if(flag==true) cout <<"yes";
    else cout<<"no";
}