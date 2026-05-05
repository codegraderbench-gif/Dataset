#include<simplecpp>
main_program{
        int n,i,s,z,k,m,p=1;
        k=0;
        i=0;
        s=0;
        z=0;
        cin>>n;
        m=n;
        while(z<n){
                k=p+z;
                p=k;
                while(i<m){
                        s=k+i+z;
                        if(s<10){cout<<"0"<<s<<" ";}
                        else {cout<<s<<" ";}
                        k=s;
                        i=i+1;
                }

                i=0;
                cout<<endl;
                m=m-1;
                z=z+1;
        }
}

