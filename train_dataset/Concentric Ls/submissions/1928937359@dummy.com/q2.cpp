#include <simplecpp>
main_program{
    int n,r,j;
    r=1;
    j=1;
cin>>n;
for(r=1;r<=n;r++){
    if(r%2!=0){
        int i=1;
        for(i=1;i<=r;i++){cout<<"o";}
     j=r;
     while(j<n){
        cout<<"x";
        j++;
        if(j==n){break;}
        cout<<"o";
        j++;
     }}
     if(r%2==0){ int i=1;
        for(i=1;i<=r;i++){cout<<"x";}
     j=r;
     while(j<n){
        cout<<"o";
        j++;
        if(j==n){break;}
        cout<<"x";
        j++;
     }
     }
     cout<<endl;
     j=1;
    }
}
