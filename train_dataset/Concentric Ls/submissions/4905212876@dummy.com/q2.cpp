#include<simplecpp>
main_program{
    int n;cin>>n;
    for(int i=1;i<=n;i++){
        {
            if(i%2==0){
                if(n%2==0){
                repeat(i){
                    cout<<"x";
                }
                repeat((n-i)/2){
                    cout<<"ox";
                }
                
                }
                else{
                    repeat(i){
                        cout<<"x";
                    }
                    repeat((n-i-1)/2){
                        cout<<"ox";
                    }
                    cout<<"o";
                }
            }
            
            else{
                if(n%2==0){
                repeat(i){
                    cout<<"o";
                }
                repeat((n-i-1)/2){
                    cout<<"xo";
                }
                cout<<"x";
                }
                else{
                    repeat(i){
                        cout<<"o";
                    }
                    repeat((n-i)/2){
                        cout<<"xo";
                    }
                }
            }
            cout<<endl;}

        }

    }
