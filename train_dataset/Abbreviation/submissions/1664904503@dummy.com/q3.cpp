#include <simplecpp>
bool isValidAbbreviation(char a, char b, char c, char d){
    int l=0, m=0, n=0, o=0;
    while(true){
        char s;
        cin>>noskipws>>s;
        if(l==0 && (s==a || s==a-32)) l++;
        if (s==' '){
            break;
        }
    }
    cout <<1;
    while(true){
        char s;
        cin>>noskipws>>s;
        if(m==0 && (s==b || s==b-32)) m++;
        if (s==' '){
            break;
        }
    }
    while(true){
        char s;
        cin>>noskipws>>s;
        if(n==0 && (s==c || s==c-32)) n++;
        if (s==' '){
            break;
        }
    }
    while(true){
        char s;
        cin>>noskipws>>s;
        if(o==0 && (s==d || s==d-32)) d++;
        if (s==' '){
            break;
        }
    }
    if (l+m+n+o==4) return 1;
    else return 0;
}
main_program{
    char a,b,c,d;
    cin>>a>>b>>c>>d;
    bool h=isValidAbbreviation(a,b,c,d);
    if (h==0) cout << "no";
    else cout<<"yes";
}