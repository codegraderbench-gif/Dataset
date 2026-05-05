#include <simplecpp>

bool isValidAbbreviation(char a1, char a2, char a3, char a4){
    char c;
    int b1, b2, b3, b4;
    for(cin>>c; c!='\n'&&c!=' '; cin>>c){
        if (c<'A') {c+=32;}
        if (c==a1)
            b1=true;
    }
    if (c=='\n')
        return false;
    for(cin>>c; c!='\n'&&c!=' '; cin>>c){
        if (c<'A') {c+=32;}
        if (c==a2)
            b2=true;
    }
    if (c=='\n')
        return false;
    for(cin>>c; c!='\n'&&c!=' '; cin>>c){
        if (c<'A') {c+=32;}
        if (c==a3)
            b3=true;
    }
    if (c=='\n')
        return false;
    for(cin>>c; c!='\n'&&c!=' '; cin>>c){
        if (c<'A') {c+=32;}
        if (c==a4)
            b4=true;
    }
    if (c=='\n'||c==' ')
        return false;
    return ((b1&&b2&&b3&&b4)?true:false);

}

int main(){
    cin>>noskipws;
    char a1, a2, a3, a4, e;
    cin>>a1>>a2>>a3>>a4>>e;
    if (a1<'A') {a1+=32;}
    if (a2<'A') {a2+=32;}
    if (a3<'A') {a3+=32;}
    if (a4<'A') {a4+=32;}
    if (isValidAbbreviation(a1, a2, a3, a4))
        cout<<"yes";
    else
        cout<<"no";
}
