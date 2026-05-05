#include <simplecpp>

main_program
{
    int n;
    cin>>n;
    int ans=0;
    bool cluster=0;
    repeat(n)
    {
        char x;
        cin>>x;
        if(x=='a'||x=='e'||x=='i'||x=='o'||x=='u')
        {
            if(!cluster)
            {
                ans++;
                cluster=1;
            }
        }
        else
            cluster=0;
    }
    cout<<ans;
}