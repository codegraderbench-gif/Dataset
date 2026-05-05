#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;
	
	bool test = false;

	if(1<=start && end<=10000 && start<=end){
		int a;

		for(a = start; a<=end; a++){
			int b;

		for(b = start; b<=end; b++){
			int c;

		for(c = start; c<=end; c++){
		
			if(a*a + b*b == c*c && a<b && b<c){
				bool test2 = false;	
				for(int i=2; i<a; i++){
					if(a%i==0){
						if(b%i==0){
							if(c%i==0){
							test2 = true;
							break;}
						}
					}	
					}
				

				if(test2==false){
					cout<<a<<" "<<b<<" "<<c<<endl;
					test = true;
				}
			}
		}
		}
		}
	}
	if(test == false){
		cout<<0;
	}
}
