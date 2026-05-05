#include<simplecpp>
main_program
{
        char a,b;int n,p=0;
        cin>>n;
        cin>>a;
        repeat(n-1)
        {
                cin>>b;
                if((a=='a'||a=='e'||a=='i'||a=='o'||a=='u')&&((b!='a')&&(b!='e')&&(b!='i')&&(b!='o')&&(b!='u')))
                p++;
                a=b;
        }
        cout<<p;
}
             