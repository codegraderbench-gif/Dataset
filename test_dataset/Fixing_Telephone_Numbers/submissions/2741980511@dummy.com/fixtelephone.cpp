#include<simplecpp>
int main(){
int m,n;
cin>>m;
cin>>n;
while(m>=0 && n>=0)
{int Sum;
Sum=m+n;
if(0<=m+n && m+n<=9999)
{ float r=(m+n)/1000;
if (0<=r && r<1)
cout<<"invalid";
else if(2<=r && r<3)
cout<<"invalid";
else if(6<=r && r<7)
cout<<"invalid";
else if(9<=r && r<10)
cout<<"invalid";
else if((1<=r && r<2) || (3<=r && r<5))
{int k;
 k=21590000+m+n;
cout<<k; }
else if((5<=r && r<6) || (7<=r && r<9))
{int z;
z=25760000+m+n;
cout<<z; }

}
break;
}
}
