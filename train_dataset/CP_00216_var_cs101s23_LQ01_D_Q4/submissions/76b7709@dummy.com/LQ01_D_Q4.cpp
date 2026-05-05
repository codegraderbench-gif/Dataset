#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;
	bool ly;
	
	for(int i=1;i<=12;i++){
		cout<<"Month"<<i<<":";
		int j=7-d+1;
		if(i==2){
			if(N%100==0){
				if(N%400==0){
					ly=true;
				}
			}
			else if(N%4==0){
				ly=true;
			}
			else{
				ly=false;
			}
			if(ly==true){
		                while(j<=29){

				        cout<<j<<" ";
				        j=j+7;
				}
			}
			else{
				while(j<=28){
					cout<<j<<" ";
					j=j+7;
				}
			}
		}
		else if(i==1||i==3||i==5||i==7||i==8||i==10||i==12){
			while(j<=31){
				cout<<j<<" ";
				j=j+7;
			}
		}
		else{
			while(j<=30){
				cout<<j<<" ";
				j=j+7;
			}
		}
		cout<<"\n";
	}
}

