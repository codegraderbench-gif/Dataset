#include <simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	int l=0;
	if (N%4==0){
		l=1;
		if (N%100==0 && N%400!=0){
			l=0;
		}
	}
	
	int s1=8-d;
	for (int i=1;i<=12;i++){
		cout<<"Month "<<i<<":";
		if (i==1 || i==3 || i==5 || i==7 || i==8 || i==10 || i==12){
			while (s1<=31){
				cout<<" "<<s1;
				s1=s1+7;
			}
			s1=s1%31;	
		}
		else if (i==4 || i==6 || i==9 || i==11){
			while (s1<=30){
				cout<<" "<<s1;
				s1=s1+7;
			}
			s1=s1%30;
		}
		else if (i==2 && l==1){
			while (s1<=29){
				cout<<" "<<s1;
				s1=s1+7;
			}
			s1=s1%29;
		}
		else{
			while (s1<=28){
				cout<<" "<<s1;
				s1=s1+7;
			}
			s1=s1%28;
		}
		cout<<endl;
			
	}
}
