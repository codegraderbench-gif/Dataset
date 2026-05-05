#include<simplecpp>
main_program{
int start,end,count=0;
cin>>start>>end;
 for(int i=start; i<=end; i++)
 {
    for(int j=i; j<=end; j++)
    {
         for(int k=i; k<=end; k++)
         {
           if( i*i + j*j == k*k ){    if((i%2==1 && j%2==1 )  || (i%2==1 && k%2==1 )  || (k%2==1 && j%2==1 ) ) { count++; cout<<i<<" "<<j<<" "<<k<<endl;}}
         }

    }



 }
if(count==0){cout<<"0";}
}

