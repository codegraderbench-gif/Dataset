#include <simplecpp>
main_program{
	bool isleap=false;
	int N, d, first;
	cin>>N>>d;	
	if(N%100 == 0 && N%400==0)
		isleap=true;
	if (N%4==0 && N%100!=0)
		isleap=true;
	
	if(isleap){
		if(d==1)
			first=7;
		else if(d==2)
			first=6;
		else if(d==3)
			first=5;
		else if(d==4)
			first=4;
		else if(d==5)
			first=3;
		else if(d==6)
			first=2;
		else if(d==7)
			first=1;
		cout<<"Month 1:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 2:";
		while(first<= 29){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 29;
		cout<<"Month 3:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 4:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;				
		cout<<"Month 5:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;	
		cout<<"Month 6:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;		
		cout<<"Month 7:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 8:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;		
		cout<<"Month 9:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;		
		cout<<"Month 10:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 11:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;		
		cout<<"Month 12:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
	}
		
	else{
		if(d==1)
			first=7;
		else if(d==2)
			first=6;
		else if(d==3)
			first=5;
		else if(d==4)
			first=4;
		else if(d==5)
			first=3;
		else if(d==6)
			first=2;
		else if(d==7)
			first=1;
		cout<<"Month 1:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 2:";
		while(first<= 28){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 28;
		cout<<"Month 3:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 4:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;				
		cout<<"Month 5:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;	
		cout<<"Month 6:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;		
		cout<<"Month 7:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 8:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;		
		cout<<"Month 9:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;		
		cout<<"Month 10:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
		cout<<"Month 11:";
		while(first<= 30){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 30;		
		cout<<"Month 12:";
		while(first<= 31){
			cout<<" "<<first;
			first += 7;
			}
		cout<<endl;
		first = first - 31;
	}
}
