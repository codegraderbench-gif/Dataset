#include<simplecpp>
main_program{
    int n,x;
    cin>>n;
    x=n;
    for(int i=0 ; i<n;i++){
        for(int j=0;j<i;j++){
            cout<<" ";
        }
        int k=0;
        for(;x-k>0;){
                cout<<"O";
                k+=1;
                if(x-k>0){
                        cout<<"X";
                        k+=1;
                }
        }
        cout<<endl;
        x-=1;
    }
}

