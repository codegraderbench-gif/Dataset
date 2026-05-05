#include<simplecpp>
main_program{
    int n,k=3;
    cin>>n;
    if(n%2==0){cout<<"2"<<"\n";}
    while(n%2==0){
        n=n/2;
    }
    while(n%k==0){
        n=n/k;
        cout<<k<<"\n";k++;k++;
    }

}