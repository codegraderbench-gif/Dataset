#include<simplecpp>
main_program{
	int start,end,cnt=0;
	cin>>start>>end;
	int square,c;
	for(int a=start;a<=end;a++){
		for(int b=a;b<=end;b++){
			square=a*a + b*b;
			c=sqrt(square);
			if(c*c==square && c<=end){
				int temp=a,flag=1;
				while(temp>1){
					if(a%temp==0 && b%temp==0){
						flag=0;
					}
					temp--;
				}
				if(flag==1){
						cout<<a<<" "<<b<<" "<<c<<" "<<endl;
						cnt++;
					}
			}
		}
	}
	if(cnt==0){
		cout<<"0"<<endl;
	}
}	
