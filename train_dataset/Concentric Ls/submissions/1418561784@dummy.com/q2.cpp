#include<simplecpp>
main_program{
        int n,i=1;
        cin>>n;
        char a=o,b=x,c=o,d=x,temp1,temp2,temp3;
        while(i<n+1)
        {temp1=c;
         c=d;
         d=temp1;
         repeat(i){cout<<d;}
         repeat(n-i){cout<<b;
                 temp2=b;
                 b=a;
                 a=temp2;}
         cout<<endl;
         temp3=b;
         b=a;
         a=temp3;
         i++;
        }
}

