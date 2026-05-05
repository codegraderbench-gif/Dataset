#include<simplecpp>

main_program{
    int n=0,i=0,j=0,m=1,x=0;
    cin>>n;
    for(i=n;i>0;i--){
        for(j=x;j<n;j++){
           m=m+j;
           if(m<10)cout<<"0"<<m<<" ";
           else cout<<m<<" ";
        }
        x++;
        m=(((n-i+2)*(n-i+3))/2)-(n-i+1);
        cout<<endl;
    }
}