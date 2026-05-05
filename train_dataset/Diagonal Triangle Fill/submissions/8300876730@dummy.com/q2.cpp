#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        int l =n,k=1,f;
        int r=1, d1=1, d2=1;
        for (int j =n; j>=1;j--)
        {
                for(int i=l; i>=1; i--)
                {
                        if(i==l)
                        {
                                f=r;
                        }
                        if(r<10)
                        {
                                cout<<"0";
                        cout<<r;
                        }
                        else
                                cout<<r;
                        cout<<" ";
                        r=r+d1;
                        d1++;
                }
                cout<<endl;
                l--;
                k++;
                d1=k;
                r=f+k;
        }
}
