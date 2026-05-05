#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int i=n;i>0;i--){
        repeat(n-i){cout<<" ";}
       for(int j=i;j>0;j--){
        if(i%2==1){
        if(j%2==1){cout<<"o";}
        else{cout<<"x";}
        }
        if(i%2==0){
        if(j%2==1){cout<<"x";}
        else{cout<<"o";}
        }
       }
       cout<<endl;
    }
}