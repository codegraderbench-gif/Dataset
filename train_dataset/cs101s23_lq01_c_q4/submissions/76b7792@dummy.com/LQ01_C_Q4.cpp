#include<iostream>
using namespace std;
int main()
{
	int start,end;
	cin>>start>>end;
	int a,b,c;
	for(a=start;a<=end;a++){
		for(b=a;b<=end;b++){
			int d=a*a+b*b;;
			for(c=start;c<=end;c++){
				if (c*c==d)
				cout<<a<<" "<<b<<" "<<c<<"\n";
				else
					cout<<0;
			}
		}

	}
	return 0;

}
			
