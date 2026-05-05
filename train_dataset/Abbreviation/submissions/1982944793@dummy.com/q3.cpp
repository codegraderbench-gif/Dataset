#include<simplecpp>
bool isValidAbbreviation(char a,char b,char c,char d){
    if ((a>64)&&(a<91)){a=a+32;}
    if ((b>64)&&(b<91)){b=b+32;}
    if ((c>64)&&(c<91)){c=c+32;}
    if ((d>64)&&(d<91)){d=d+32;}
    int x=0,y=0;
    for(char i;i!='\n';cin>>i){
    cin>>noskipws;
        if ((i>64)&&(i<91)){i=i+32;}
    if (x==0){if (a==i){y=y+1;}}
    if (i!=' '){x=1;}
    else {x=0;a=b;b=c;c=d;}
}   if (y==4) return true;
    else return false;
}
main_program{
    char a,b,c,d;cin>>a>>b>>c>>d;
    if (isValidAbbreviation(a,b,c,d)==1)cout<<"yes";
    else cout<<"no";
}