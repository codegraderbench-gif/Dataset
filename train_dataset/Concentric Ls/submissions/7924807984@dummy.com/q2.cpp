#include<simplecpp>
main_program{
        int n;
        cin>>n;
        int r=1;
        while(r<=n){
                if(r%2!=0){
                        for(int i=1;i<=r;i++)
                                cout<<"o";
                        for(int z=1;z<=(n-r)/2;z++)
                                cout<<"xo";
                        if(n%2==0)
                                cout<<"x";
                        cout<<endl;}


                else{
                        for(int j=1;j<=r;j++)
                                cout<<"x";
                for(int w=1;w<=(n-r)/2;w++)
                        cout<<"ox";
                if(n%2!=0)
                        cout<<"o";
                cout<<endl;}

                r=r+1;
}
}
