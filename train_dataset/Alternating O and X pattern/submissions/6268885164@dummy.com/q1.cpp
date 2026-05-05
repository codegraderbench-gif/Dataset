#include<simplecpp>

main_program{

    int n;
    cin>>n;
    int i,j;
    for(i=0;i<n;i++)
    {
        for(j=0;j<i;j++)
        cout<<" ";
        if((n-i)%2==1)
        {
            repeat((n-i-1)/2)
            cout<<"OX";
            cout<<"O";
        }
        else
        {
            repeat((n-i)/2)
            cout<<"OX";
        }
        cout<<endl;
    }

}