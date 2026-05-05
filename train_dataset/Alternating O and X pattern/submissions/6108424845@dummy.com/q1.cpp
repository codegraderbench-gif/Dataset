#include<simplecpp>
main_program{
    int n,a;
    cin>>n;
    a=((n%2==0)?n:n+1);
    for(int j=0;n>0;j++,n--){
        repeat(j){cout<<" ";}
        if(n%2!=0){
            repeat(n/2){cout<<"OX";}
            cout<<"O";
        }   
        else{repeat(n/2){cout<<"OX";}} 
        cout<<endl;
    }
}