#include <simplecpp>

main_program{
	int a,b,e;
	cin>>a;
	cin>>b;
	if(a%4==0 && a%100!=0){
	int c = 7-b +1;
	int d = c+21;
	int f = c+28;
	cout<<"Month 1: "<<c<<" "<<c+7<<" "<<c+14<<" "<<d<<endl;
	 e = 31-d;
	 c = 7-e ;
	 d = c+21;
	 cout<<"Month 2: "<<c<<" "<<c+7<<" "<<c+14<<" "<<d<<endl;
	 e = 29-d;
         c = 7-e ;
         d = c+21;
         cout<<"Month 3: "<<c<<" "<<c+7<<" "<<c+14<<" "<<d<<" "<<f<<endl;


	}
	else if(a%100==0 && a%400 ==0){
for(int i=1;i<=12;i++){
cout<<"Month"<<i<<" "<<endl;
}

	}

	else{
	for(int i=1;i<=12;i++){
cout<<"Month"<<" "<<i<<":"<<endl;
}

	
	}


}
