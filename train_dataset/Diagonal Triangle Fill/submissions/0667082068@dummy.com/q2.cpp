#include<simplecpp>
main_program{
        int n,k;
        cin>>n;
        for(int i=1;i<=n;i++){
                if (i*(i+1)/2>=10) cout<<i*(i+1)/2<<" ";
                else cout<<"0"<<i*(i+1)/2<<" ";
                k=i;
                for(int j=1;j<n+1-i;j++){
                        int a= i + k*(k+1)/2;
                        if(a>10) cout<<a<<" ";
                        else cout<<"0"<<a<<" ";
                        k++;
                }       
                cout<<endl;
        }       
}       
