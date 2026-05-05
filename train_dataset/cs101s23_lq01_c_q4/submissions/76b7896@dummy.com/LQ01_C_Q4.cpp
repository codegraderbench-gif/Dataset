#include<simplecpp>
main_program{
int w=0;	int s,e;
	cin>>s>>e;int t;
	int i=s;
	while(i<=e)
	{
		int j=i+1;
		while(j<=e)
			{
				int sq = i*i + j*j;
				float r = sqrt(sq);
				int c = sqrt(sq);
				if( c == r)
					 t=c;
				else
					 t=0;
				int f=0;
				int k =2;
				while(k <= i){
					if(t%k==0 && i%k==0 && j%k==0)
					{f++;break;}
					k++;
				}
				if(f==0 && t<=e && t!=0)
				{cout<<i<<" "<<j<<" "<<t<<endl;w++;}
				j++;
			}
		i++;
	}
	if(w==0)
		cout<<"0";
}
