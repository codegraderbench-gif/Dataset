#include <simplecpp>
main_program{
    int n;
    cin >> n;
    const int initialn=n;
    if(n%2==0){
            repeat(n/2){
                cout<<"OX";
            }
            cout<<endl;
        }
        else if(n%2!=0){
            repeat((n-1)/2){
                cout<<"OX";
            }
            cout<<"O";
            cout<<endl;
        }
    for(int i=0; n>0 ; i++){
        int j;
        n=n-1;
        if(n<initialn){
            j=initialn-n;
            repeat(j){
                cout<<" ";
            }
        }
        
        
        if(n%2==0){
            repeat(n/2){
                cout<<"OX";
            }
            cout<<endl;
        }
        else if(n%2!=0){
            repeat((n-1)/2){
                cout<<"OX";
            }
            cout<<"O";
            cout<<endl;
        }

    }
    
}