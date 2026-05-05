#include<simplecpp>
main_program{
        int n,s=0,t=0,m=0;
        cin>>n;
        char x;
        for(int i=1;i<=n;i++)
        {
                cin>>x;
                if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')
                        t=1;
                else t=0;
                if(m!=t&&t==1)
                        s++;
                m=t;
        }
        cout<<s;
}
