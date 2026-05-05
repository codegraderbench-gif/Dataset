#include<simplecpp>
int main() {
    int n;
    cin >> n;
    int leftb=0;
    int rightb=0;
    char c;
    int j;
    bool valid=true;
    for (int i=0;i<n;i++) {
        cin>>c;
        if (c=='(')
        leftb++;
        if (c==')')
        rightb++;
        j=leftb-rightb;
        if (j<0)
        valid=false;
    }
    if(!valid || j!=0)
    cout<<"INVALID "<<j<<endl;
    else if(j==0)
    cout <<"VALID "<<j<<endl;
}