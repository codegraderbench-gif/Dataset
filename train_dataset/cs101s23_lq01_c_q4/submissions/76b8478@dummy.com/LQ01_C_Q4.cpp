#include<simplecpp>
main_program{
	int x,y,k;
	cin>>x>>y;
	int a=x,b=x,c=x;
	repeat(y-x){b=x;
		repeat(y-x){c=x;
			repeat(y-x){
				k=a*a+b*b-c*c;
				if(a<b&&b<c&&k==0){
					cout<<a<<" "<<b<<" "<<c<<endl;
				}
				c++;
			}
			b++;
		}
		a++;
	}
}
