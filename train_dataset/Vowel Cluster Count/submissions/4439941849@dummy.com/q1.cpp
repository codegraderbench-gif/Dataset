#include<simplecpp>
main_program
{
        int n,count=0,t;
        char c;
        cin>>n;
        while(n--)
        {
                cin>>c;
                if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u') t=1;
                else t=0;
                if(t==1) count++;
        }
        cout<<count<<endl;
}
