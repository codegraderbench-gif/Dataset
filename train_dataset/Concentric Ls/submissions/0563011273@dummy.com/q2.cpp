#include<simplecpp>
main_program{
    int n;
    cin>>n;
    int k=1;
    while(k<=n) {
        if (k%2==1){
            int p=1;
            while(p<=k){
                cout<<"o";
                p++;}
                while(1){
                    if(p>n) break;
                    if (p%2==1) cout<<"o";
                    else cout<<"x";
                    p++;
                }}
        else{
            int p=1;
            while(p<=k){
                cout<<"x";
                p++;}
                while(1){
                    if(p>n) break;
                    if (p%2==1) cout<<"o";
                    else cout<<"x";
                    p++;
                }}        
        k++;
        cout<<endl;        
    }}
