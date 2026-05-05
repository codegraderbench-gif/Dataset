#include<simplecpp>
main_program{
    int s=0,c, j, h, i=1,n;
    cin>>n;
    for(j=n; j>0; j--){
        c=s;
        for(h=i; h<i+j; h++)
        {
            c=c+h;
            cout<<c;
        }
        cout<<endl;
        i++;
        s=s+i;
        }
    }