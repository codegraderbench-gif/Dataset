#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	if ((N%4==0)&&!(N%100==0)){
		cout<<"Month 1:"<<endl;
		int x1=d+6;
		while(x1<=31){
			cout<<x1<<endl;
			x1=x1+7;
		}
		cout<<"Month 2:"<<endl;
		int x2=d+3;
		while(x2<=29){
			cout<<x2<<endl;
			x2=x2+7;
		}
		cout<<"Month 3:"<<endl;
		int x3=d+2;
		while(x3<=31){
			cout<<x3<<endl;
			x3=x3+7;
		}
		cout<<"Month 4:"<<endl;
		int x4=d+6;
		while(x4<=30){
			cout<<x4<<endl;
			x4=x4+7;
		}
		cout<<"Month 5:"<<endl;
		int x5=d+4;
		while(x5<=31){
			cout<<x5<<endl;
			x5=x5+7;
		}
		cout<<"Month 6:"<<endl;
		int x6=d+2;
		while(x6<=30){
			cout<<x6<<endl;
			x6=x6+7;
			}
			cout<<"Month 7:"<<endl;
		int x7=d+6;
		while(x7<=31){
			cout<<x7<<endl;
			x7=x7+7;
			}
			cout<<"Month 8:"<<endl;
		int x8=d+3;
		while(x8<=31){
			cout<<x8<<endl;
			x8=x8+7;
			}
			cout<<"Month 9:"<<endl;
		int x9=d;
		while(x9<=30){
			cout<<x9<<endl;
			x9=x9+7;
			}
			cout<<"Month 10:"<<endl;
		int x10=d+5;
		while(x<=31){
			cout<<x10<<endl;
			x10=x10+7;
			}
			cout<<"Month 11:"<<endl;
		int x11=d+2;
		while(x11<=30){
			cout<<x11<<endl;
			x11=x11+7;
			}
			cout<<"Month 12:"<<endl;
		int x12=d;
		while(x12<=31){
			cout<<x12<<endl;
			x12=x12+7;
			}
			}
	else if (!(N%4==0)){cout<<"Month 1:"<<endl;
		int x13=d+6;
		while(x13<=31){
			cout<<x13<<endl;
			x13=x13+7;
		}
		cout<<"Month 2:"<<endl;
		int x=d+3;
		while(x<=28){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 3:"<<endl;
		int x=d+3;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 4:"<<endl;
		int x=d+6;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 5:"<<endl;
		int x=d+4;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 6:"<<endl;
		int x=d+2;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 7:"<<endl;
		int x=d+6;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 8:"<<endl;
		int x=d+3;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 9:"<<endl;
		int x=d;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 10:"<<endl;
		int x=d+5;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 11:"<<endl;
		int x=d+2;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 12:"<<endl;
		int x=d;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			}
		else if ((N%4==0)&&(N%100==0)&&!(N%400==0)){cout<<"Month 1:"<<endl;
		int x=d+6;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 2:"<<endl;
		int x=d+3;
		while(x<=28){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 3:"<<endl;
		int x=d+3;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 4:"<<endl;
		int x=d+6;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 5:"<<endl;
		int x=d+4;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 6:"<<endl;
		int x=d+2;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 7:"<<endl;
		int x=d+6;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 8:"<<endl;
		int x=d+3;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 9:"<<endl;
		int x=d;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 10:"<<endl;
		int x=d+5;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 11:"<<endl;
		int x=d+2;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 12:"<<endl;
		int x=d;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			}
		else if ((N%4==0)&&(N%400==0));{cout<<"Month 1:"<<endl;
		int x=d+6;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 2:"<<endl;
		int x=d+3;
		while(x<=29){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 3:"<<endl;
		int x=d+2;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 4:"<<endl;
		int x=d+6;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 5:"<<endl;
		int x=d+4;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
		}
		cout<<"Month 6:"<<endl;
		int x=d+2;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 7:"<<endl;
		int x=d+6;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 8:"<<endl;
		int x=d+3;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 9:"<<endl;
		int x=d;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 10:"<<endl;
		int x=d+5;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 11:"<<endl;
		int x=d+2;
		while(x<=30){
			cout<<x<<endl;
			x=x+7;
			}
			cout<<"Month 12:"<<endl;
		int x=d;
		while(x<=31){
			cout<<x<<endl;
			x=x+7;
			}
			}
			}	      
	



