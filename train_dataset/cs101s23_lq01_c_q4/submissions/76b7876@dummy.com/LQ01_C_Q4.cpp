#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;
	int count=0;
	for(int a=start;a<=end;a++)
	{
		for(int b=a+1;b<=end;b++)
		{
			int sum=a*a+b*b;
			int c=sqrt(sum);
			float x=sqrt(sum);
			if ((c==x)&&(c<=end)){
				bool valid=true;
				for(int i=2;i<=a;i++){
					if ((a%i==0)&&(b%i==0)&&(c%i==0)){
						valid=false;
					}
				
				}
				if (valid){
					cout<<a<<" "<<b<<" "<<c<<endl;
					count=count+1;
				}
			}
		}

	}
	if(count==0){
		cout<<"0";
	}
}
