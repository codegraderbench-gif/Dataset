#include<simplecpp>
main_program{
    int n,i;
    cin>>n;
    for(i=0; i<=n; i++){
        if(n%2==0 && i%2!=0 && i!=n){
            repeat(i-1){
                cout<<" ";
            }
            repeat((n-i+1)/2){
                cout<<"OX"<<endl;
            }
        }
        if(n%2==0 && i%2==0 && i!=n){
            repeat(i-1){
                cout<<" ";
            }
            repeat((n-i)/2){
                cout<<"OX";
            }
            cout<<"O"<<endl;
        }
        if(n%2!=0 && i%2!=0 && i!=n){
            repeat(i-1){
                cout<<" ";
            }
            repeat((n-i)/2){
                cout<<"OX";
            }
            cout<<"O"<<endl;
        }
        if(n%2!=0 && i%2==0 && i!=n){
            repeat(i-1){
                cout<<" ";
            }
            repeat((n-i+1)/2){
                cout<<"OX"<<endl;
            } 
        }
    }
}