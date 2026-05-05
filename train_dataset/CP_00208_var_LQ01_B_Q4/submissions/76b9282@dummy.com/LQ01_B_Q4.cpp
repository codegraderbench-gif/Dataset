#include<simplecpp>
main_program{

long double n;
cin>>n;
long double r;
cin>>r;


int i=0;
int j=0;
int k=0;
long double nfact=1.0;
long double rfact=1.0;
long double dfact=1.0;
long double ans;
long double mf= n-r;

while(i<n){

nfact=nfact*(n-i);
i++;
}

while(j<r){

rfact=rfact*(r-j);
j++;
}


while(k<mf){

dfact=dfact*(mf-k);
k++;
}

ans=nfact/(dfact*rfact);

cout<<ans<<endl;



















}
