#include<simplecpp>
int isValidAbbreviation(char a, char b, char c, char d){
    cin >> noskipws;
    int i=0; int ans;
    for(cin >> c; c!='\n'; cin >> c){
        char k;
        cin >> k;
        if(k==' '){i++;}


    }
    if(i==3){ans=1;}
    if(i != 3){ans=0;}  
    return(ans);
}
main_program {
    char a; char b; char c; char d;
    cin >> a >> b >> c >> d;
    if(isValidAbbreviation(a,b,c,d)==1){cout << "yes";}
    if(isValidAbbreviation(a,b,c,d)==0){cout << "no";}
    
}