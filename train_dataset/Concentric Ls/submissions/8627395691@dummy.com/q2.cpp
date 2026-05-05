#include<simplecpp>
void firstline(int n){if (n%2==0){repeat(n/2){
                      cout<<"o"<<"x"<<endl;}}
                     else{repeat(n-1/2){cout<<"o"<<"x";}
                                        cout<<"o"<<endl;}}
void nextline(int m=1){repeat(m){cout<<"x"<<"x";}}
void nextnextline(int m=1){repeat(m){cout<<"o"<<"o";}}
void lastline(int n){if (n%2==0){repeat(n){cout<<"x";}}
                     else repeat(n){cout<<"o";}}
main_program{int m,n;
        cin>>n;
        cout<<firstline(n)<<endl;
         if((n-1)%2==0){
         while(m<=(n-1)/2){cout<<nextline(m=1)<<firstline(n-2)<<endl;
        cout<<nextnextline(m=1)<<firstline(n-2)<<endl;
                m=m+1;}}
         else{while (m<n/2){cout<<nextline(m=1)<<firstline(n-2)<<endl;
                 cout<<nextnextline(m=1)<<firstline(n-2)<<endl;
                 m=m+1;}}
             cout<<lastline(n);}