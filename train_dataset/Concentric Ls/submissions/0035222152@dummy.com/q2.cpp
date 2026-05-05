#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        if(n<0) n=-n;
        for(int i=1;i<=n;i++){
                for(int j=1;j<=n;j++){
                        if(i%2==1&&j<=i)
                             cout<<"o";
                        else if(i%2==0&&j<=i)
                                cout<<"x";
                        else if(j%2==1)
                                cout<<"o";
                        else
                                cout<<"x";
                }
                cout<<endl;
        }
}

