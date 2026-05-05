#include<simplecpp>
main_program{
	int x,y,flag=0;
	cin>>x>>y;
	int a;
	for(a=x+1;a<y;a++){
		int b;
		for(b=a+1;b<y;b++){
			float c;
			c=pow(a*a+b*b,0.5);
			int r;
			r=c;
			if(c>x && c<y && c/r==1){
				cout<<a<<" "<<b<<" "<<c<<endl;
				flag=1;
		}
		}
	}
	if(flag==0)
		cout<<"0"<<endl;
}
