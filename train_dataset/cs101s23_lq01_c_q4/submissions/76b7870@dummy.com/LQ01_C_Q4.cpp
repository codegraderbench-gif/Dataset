#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;

	for(int a=start;a<=end-2;a++){
		for(int b=a+1;b<=end-1;b++){
			for(int c=a+2;c<=end;c++){
				if(sqrt(a*a+b*b)==c){
					cout<<a<<" "<<b<<" "<<c<<endl;
					break;
				}
			}
		}
	}
}


