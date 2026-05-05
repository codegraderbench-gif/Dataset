#include <simplecpp>
main_program{
	int start;int end;int cnt=0;int x=2; int m=0;
	cin>>start;
	cin>>end;
	for(int i=start;i<=end;i++)
	{
		for(int j=i;j<=end;j++)
		{
			for(int k=j;k<=end;k++)
			{
                                while(x<=i){
                                     if(i%x==0 && j%x==0 && k%x==0){
					     m++;}
				     x++;
				}
				x =2;
				if((k*k)==(i*i + j*j)&&m==0 ){
					cnt++;
					cout<<i<<" "<<j<<" "<<k<<endl;
				}
				m=0;
			}
		}
	}
	if(cnt==0)
		cout<<"0";
}
