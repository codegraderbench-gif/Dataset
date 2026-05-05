#include <simplecpp>
main_program{
int N,d;
cin>>N>>d;
bool leap=false;
if(N%400==0)
	leap=true;
if(N%100!=0 && N%4==0)
	leap=true;
int day=8-d;
for(int i=1;i<=12;i++)
{
	cout<<"Month "<<i<<": ";
	switch(i){
	case 1:
	case 3:
	case 5:
	case 7:
	case 8:
	case 10:
	case 12:
		while(day<32){
		cout<<day<<" ";
		day+=7;
		}
	day-=31;
	break;
	case 2:
	if(leap){
	while(day<30){
		cout<<day<<" ";
		day+=7;
		}
	day-=29;
	}
	else{
	while(day<29){
		cout<<day<<" ";
		day+=7;
		}
	day-=28;
	}
	break;
	case 4:
	case 6:
	case 9:
	case 11:
	while(day<31){
		cout<<day<<" ";
		day+=7;
		}
	day-=30;
	break;
	}
	if(day==0)
		day=7;
	cout<<endl;
}
}
