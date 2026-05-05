#include<simplecpp>
main_program{
	int y,f,d;
	cin>>y>>f;
	int r=8-f;
	for(int i=1;i<13;i++){
		cout<<"month "<<i<<": ";
		for( ;r>0;r+=7){
			if(i==2){
				if(y%4!=0||y%400!=0) d=28;
				else d=29;
			}
			else if(i==1||i==3||i==5||i==7||i==8||i==10||i==12) d=31;
			else if(i==4||i==6||i==9||i==11) {d=30;}
			if(d-r>=7){
				cout<<r<<" ";
			}
			else {
				break;//cout<<endl;
			}
		}
		cout<<endl;
	}
}
