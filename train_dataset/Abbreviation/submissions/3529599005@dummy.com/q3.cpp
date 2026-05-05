#include <simplecpp>
char lc(char ok){
    if(ok<97){
        ok+=32;
    }
    return ok;
}
bool isValidAbbreviation(char x1,char x2,char x3,char x4){
    char y1,y2,y3,y4,c,i;
    bool b;
    cin >> c;
    y1=c;
    cin >> noskipws;
    for(cin >> c;c!='\n';cin>>c){}
    cin >> c;
    y2=c;
    for(cin >> c;c!='\n';cin>>c){}
    cin >> c;
    y3=c;
    for(cin >> c;c!='\n';cin>>c){}
    cin >> c;
    y4=c;
    x1=lc(x1);x2=lc(x2);x3=lc(x3);x4=lc(x4);
    y1=lc(y1);y2=lc(y2);y3=lc(y3);y4=lc(y4);
    if(x1==y1 && x2 ==y2 && x3==y3 && x4==y4){
        b=true;
    }
    else{
        b=false;
    }
    return b;
}
main_program{
    char c1,c2,c3,c4;
    bool ans;
    cin >> c1 >> c2 >> c3 >> c4;
    ans= isValidAbbreviation(c1,c2,c3,c4);
    if(ans==true){
        cout << "yes";
    }
    else{
        cout << "no";
    }

}