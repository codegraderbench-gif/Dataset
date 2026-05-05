#include<simplecpp>
main_program
{
    int M,i,io,j=0,ioo;
    cin>>M;
    for(io=-1,ioo=-1;M>0;M--,io=i,ioo=io)
    {
        cin>>i;if(i==1 && io==1 && ioo==1)
        {
            cout<<"false";
            j=9;
            break;
        }
         else if(i<=io && i!=1 &&io!=1) 
        {
            cout<<"false"<<endl;
            j=9;
            break;
         
        }else 
        {
            for(int lo=0,ln=1,tmp;;)
            {
                if(i==lo) break;
                tmp=ln+lo;
                lo=ln;
                ln=tmp;
                if(lo>5000)
                {
                    j=10;
                    break;
                }
            }
        }if(j==10) break;
    }if(j==10) cout<<"false"<<endl;
     else if(j==0) cout<<"true"<<endl;
}