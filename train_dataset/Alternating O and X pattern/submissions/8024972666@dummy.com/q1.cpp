#include<simplecpp>
void printoxline(int n, int l){
    repeat(l){ //intial value of  =0
        cout<<" ";
    }
    if(n%2!=0){
    repeat((n-l)/2){cout<<"OX";}
    if(l%2==0){cout<<"O";}
    cout<<endl;}

    else{
    repeat((n-l)/2){cout<<"OX";}
    if(l%2!=0){cout<<"O";}
    cout<<endl;}
}

main_program{
    int n;
    cin>>n;
    for(int l = 0; l<n ; l++){
        printoxline(n,l);
    }
}

