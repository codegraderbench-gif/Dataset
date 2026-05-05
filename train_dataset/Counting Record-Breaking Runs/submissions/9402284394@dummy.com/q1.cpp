#include<simplecpp>
main_program{
int n,a,m=0;
cin>>n>>a;
for(int i=0;i<n;i++){
        int b=a;
        float a;
        cin>>a;
        if(b<a) {m++;}
}
cout<<m;
}