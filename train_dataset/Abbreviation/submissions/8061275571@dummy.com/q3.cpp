#include <simplecpp>
char isValidAbbreviation(char a,char b){
    int k=0;
    if(a==b) k=1; 
    return k;
}

main_program{
    char a,b,c,d,e,f,g,h;
    int x=0,y=0,z=0,w=0 ;
    cin>>a>>b>>c>>d;
    cin>>noskipws>>e>>f>>g>>h;
    if(isValidAbbreviation(a,e)==1) x=1;
    if(isValidAbbreviation(b,f)==1) y=1;
    if(isValidAbbreviation(c,g)==1) z=1;
    if(isValidAbbreviation(d,h)==1) w=1;
    if(x==1 && y==1 && z==1 && w==1){
        cout<<"yes";
    }else{
        cout<<"no";
    }

}