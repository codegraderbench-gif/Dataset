#include<simplecpp>
main_program{
    int i=1,j=1,n;
    cin>>n;
    while(j<=n){
        if(i%2==1){
                repeat(i){cout<<"o";}
            }
        if(i%2==0){
                repeat(i){cout<<"x";}
            }
        i=i+1;    
        while(i<=n){
            if(i%2==0) cout<<"x";
            else cout<<"o";
            i++;
        }
        cout<<endl;
        j++;
        i=j;

    }

}