#include<simplecpp>
main_program{
	int N,d;
	cin>>N>>d;

	if(N>=1000 && N<=3500 && d>=1 && d<=12 ){

		if(N%400!=0){

			if(d==1){		//jan
				cout<<"Month 1: ";
				int a=0;
				while(a<32){

					a=a+7;
					if(a<32){
					cout<<a<<" ";}
				}
			}
		}
	}
}


					
					 
					

				



	
