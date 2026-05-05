#include <simplecpp>
main_program{
unsigned int x,y,n; int k; bool v=0; char input;
cin>>n; x=0; y=0;
for(unsigned int i=0; i<n; ++i) {cin>> input;
        if (input=='(') {++x;}
        else if (input==')') {++y;};
        k=x-y;
        if (k<0) {v=1;}
        }
        k=x-y;
        if (v || k!=0) {cout<<"INVALID ";} else {cout<<"VALID ";} cout<<k;
}