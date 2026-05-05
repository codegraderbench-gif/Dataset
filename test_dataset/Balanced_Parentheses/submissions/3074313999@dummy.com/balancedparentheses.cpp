#include<simplecpp>
main_program
{
        int n;
        cin>>n;
        int opencount,closecount, flag1=1,flag2=1;

        for(int i=1;i<=n;i++)
        {
                char a;
                cin>>a;
                if(a=='(')
                        opencount++;
                if(a==')')
                        closecount++;
                if(i==1&&a==')')
                        flag1=0;
                if(i==n&&a=='(')
                        flag2=0;
        }
        int N=opencount-closecount;
        int m=flag1*flag2;
        if(N==0&&m==1)
                cout<<"VALID "<<N;
        else
                cout<<"INVALID "<<N;
}

