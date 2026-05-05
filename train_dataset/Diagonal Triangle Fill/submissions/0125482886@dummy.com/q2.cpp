#include<simplecpp>
main_program{
        int n;
        int a;
        int b;
        b=1;
        int temp;
        a=1;
        int r;
        r=0;
        cin>>n;
        temp=n;
        repeat(temp)
        {repeat(n){
                cout<< a*(a-1)/2 +1+r<<" ";
                a=a+1;}
        cout<<endl;
        n=n-1;
        r=r+1;

        a=r+1;
        }
}
