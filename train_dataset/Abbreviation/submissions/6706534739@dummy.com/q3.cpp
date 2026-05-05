#include<simplecpp>
bool isValidAbbreviation(char a,char b,char c, char d){
    cin >> noskipws;
    {char t;
    cin>>t;
    if(t==a || t==char(a + 'A' - 'a') || t==char(a - ('A' - 'a')));
    else return false;
    for(;;){
        char w;
        cin>>w;
        if(w==' ') break;
    }
    }
    {char t;
    cin>>t;
    if(t==b || t==char(b + 'A' - 'a') || t==char(b - ('A' - 'a'))) ;
    else return false;
    for(;;){
        char w;
        cin>>w;
        if(w==' ') break;
    }
    }
    {char t;
    cin>>t;
    if(t==c || t==char(c + 'A' - 'a') || t==char(c - ('A' - 'a'))) ;
    else return false;
    for(;;){
        char w;
        cin>>w;
        if(w==' ') break;
    }
    }
    {char t;
    cin>>t;
    if(t==d || t==char(d + 'A' - 'a') || t==char(d - ('A' - 'a'))) ;
    else return false;
    for(;;){
        char w;
        cin>>w;
        if(w=='\n') break;
    }
    }
    return true;
}
main_program{
    char a,b,c,d;
    cin>>a>>b>>c>>d;
    if(isValidAbbreviation(a,b,c,d)) cout<<"yes";
    else cout<<"no";
}