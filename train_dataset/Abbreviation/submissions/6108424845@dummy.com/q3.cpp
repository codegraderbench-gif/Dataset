#include<simplecpp>
bool isValidAbbreviation(char k,char l,char m,char n){
    cin>>noskipws;
    char w,x,y,z,g,d,e,f;
    int a=32,b=0;
    char c;
    cin>>c;
    w=c;
    if(w=='\n'){return false;}
    for(cin>>c;c!=' ';cin>>c);
    cin>>c;        
    x=c;
    if(x=='\n'){return false;}
    for(cin>>c;c!=' ';cin>>c);
    cin>>c;    
    y=c;
    if(y=='\n'){return false;}
    for(cin>>c;c!=' ';cin>>c);
    cin>>c;
    z=c;
    if(z=='\n'){return false;}
    for(cin>>c;c!='\n';cin>>c);{if(c==' '){b+=1;}}
    g=w|a;
    d=x|a;
    e=y|a;
    f=z|a;
    if(b>0){return false;}
    if((k==g)&&(l==d)&&(m==e)&&(n==f)){return true;}
    else{return false;}
        
}
main_program{
    char p,q,r,s,k,l,m,n;
    cin>>p>>q>>r>>s;    
    int a=32;
    k=p|a;
    l=q|a;
    m=r|a;
    n=s|a;
    if(isValidAbbreviation(k,l,m,n)){cout<<"yes";}
    else {cout<<"no";}
}