#include<simplecpp>
main_program{
        int n;
        cin>>n;
        for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                        if((j%2==0 && i==1)||(i%2==0 && j<=i)||(j%2==0 && j>=i))
                                cout<<"x";
                        else
                                cout<<"o";
                }
                cout<<endl;
        }
}

