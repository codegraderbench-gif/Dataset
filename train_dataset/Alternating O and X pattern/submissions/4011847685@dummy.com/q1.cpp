#include<simplecpp>
main_program {
    int n;
    cin>>n;
    for(int i=0; i<n; i++) {
        if(i>0) {
            repeat(i) {
                cout<<" ";
            }
        }
        repeat((n-i)/2) {
            cout<<"OX";
        }
        if((n-i)%2!=0) {
            cout<<"O"<<endl;
        } else {
            cout<<endl;
        }
        }
    } 