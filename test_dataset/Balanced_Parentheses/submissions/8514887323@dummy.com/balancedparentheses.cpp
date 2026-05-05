#include<simplecpp>
main_program {
int n,open=0,closed=0,a=0,x;
char A,S,X,Y;
cin>>n;
a=n;
S=Y;
while (a>0) {
    cin>>A;
    if (A=='(') {
        open++;
    }
    else closed++;
    x=open-closed;
    if (S=='Y') {
    if (x>0) {
        cout<<"INVALID";
        S='X';
    }
}a--;
}
x=open-closed;
if (x>0) {
    if(S=='Y') {
        cout<<"INVALID";
    }
}
if (x<0){
    if (S=='Y')
    cout<<"INVALID";
}
if (x==0&&S=='Y') {cout<<"VALID";
}
cout<<x;
}