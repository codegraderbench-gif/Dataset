#include <simplecpp>
int main() {
    char c; string ans="VALID"; int counter=0,n;
    cin>>n;
    for (int i=0 ; i<n; i++ ){
        cin>>c;
        if (c=='(') counter ++;
        else counter--;
        if (counter<0) ans="INVALID";
    }
    if (counter!=0) ans="INVALID";
    cout<<ans<<" "<<counter<<endl;
}