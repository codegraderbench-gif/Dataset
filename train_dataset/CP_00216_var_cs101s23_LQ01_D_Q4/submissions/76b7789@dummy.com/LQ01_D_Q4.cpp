#include<simplecpp>

main_program{

	int N , d , i;

	cin>>N>>d;

	if(N%4!=0){
		//month1
		if(d<=6){
			i = 7;

			cout<<"Month 1 : ";
			while(d+i<=31){
				cout<<d+i<<" ";
				i = i+7;
			}
		}
	}
}


