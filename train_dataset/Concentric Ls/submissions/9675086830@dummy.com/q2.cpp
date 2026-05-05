#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i= 1; i<=n; i++){
        if(i%2==0){repeat(i){cout<<"x";}
        repeat((n-i)/2){cout<<"ox";}
        if(n%2==1)cout<<"o";
        cout<<endl;}
        else {repeat(i){cout<<"o";}
        repeat((n-i)/2){cout<<"xo";}
        if(n%2==0)cout<<"x";
        cout<<endl;}
       
    }
}