#include<simplecpp>
main_program{
        int n;
        cin>> n;
        float m;
        int count=1;
        int prevm;
        for(int i=1;i<=n;i++){
                cin>>m;
                if(m<prevm){count++;}
                prevm=m;

        }
cout<<count<<endl;
}
