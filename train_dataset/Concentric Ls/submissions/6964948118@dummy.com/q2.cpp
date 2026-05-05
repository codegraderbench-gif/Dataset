#include<simplecpp>
main_program{
        int n;
        cin>>n;
        for(int i=1;i<n+1;i++){
                if(i%2==1){
                        for(int j=1;j<=i;j++) cout<<'o';
                        if(n%2==1){
                                for(int j=1;j<=(n-i)/2;j++) cout<<'x'<<'o';}
                        else{
                                for(int j =1; j<=(n-i-1)/2;j++)cout<<'x'<<'o';
                                cout<<'x';}
                        cout<<endl;}
                else{
                        for(int j=1;j<=i;j++) cout<<'x';
                        if(n%2==0){
                                for(int j=1;j<=(n-i)/2;j++) cout<<'o'<<'x';}
                        else{
                                for(int j =1; j<=(n-i-1)/2;j++)cout<<'o'<<'x';
                                cout<<'o';}
                        cout<<endl;}}}
