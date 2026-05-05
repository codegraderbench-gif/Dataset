#include<simplecpp>
main_program{
    int n;
    cin>>n;
    for(int l=1;l<=n;l++){
        if(l%2!=0){repeat(l){cout<<"o";}
        for(int k=l+1;k<=n;k++){ if (k%2==0) cout<<"x";
                                    else cout<<"o";} cout<<endl;}
        else{repeat(l){cout<<"x";}
        for(int k=l+1;k<=n;k++){if (k%2==0)cout<<"x";
                                 else cout<<"o";}cout<<endl;}                            
    }
}