#include<simplecpp>
main_program {
    int n;
    cin>>n;
    char a;
    int x=0, y=0;
    repeat(n) {
            cin>>a;
            if(a=='(') {x+=1;}
            if(a==')') {y+=1;}
            if(x>=y) {x-=y;
            y=0;}
            else if(y>x) {y-=x;
                    x=0;
            }
}
int N=(x-y);
if(x==y) {cout<<"VALID "<<N<<endl;}
if(x!=y) {cout<<"INVALID "<<N<<endl;}
}

