#include<simplecpp>
main_program{
    int n;
    cin>>n;
    if(n%2==0){
        int k;
        k=n/2;
        repeat(k){
            cout<<"OX";
        }
        cout<<endl;
        for(int i=1;i<n;i++){
            repeat(i){
                cout<<" ";
            }
            repeat(k-1){
                cout<<"OX";
            }
            if(i%2!=0){
                cout<<"O"<<endl;
            }
            else{
                cout<<endl;
            }
            if(i%2==0){
                k-=1;
            }
            
        }

    }
    else{
        int a;
        a=n/2;
        repeat(a){
            cout<<"OX";
        }
        cout<<"O"<<endl;
        for(int i=1;i<n;i++){
            repeat(i){
                cout<<" ";
            }
            repeat(a){
                cout<<"OX";
            }
            if(i%2==0){
                cout<<"O"<<endl;
            }
            else{
                cout<<endl;
            }
            if(i%2!=0){
                a-=1;
            }
            
        }

    }
    }
