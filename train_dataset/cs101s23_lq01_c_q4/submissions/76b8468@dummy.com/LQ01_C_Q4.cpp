#include<simplecpp>
main_program{
	int start,end;
	cin>>start>>end;
//while (a b<c){
	for (int a=3,b=4,c=5; start<a && a<end && start<b && b<end && start<c && c<end;a++){
		if ((a*a)+(b*b)==(c*c)){
			cout<<a<<" "<<b<<" "<<c<<endl;
		}
		else {
			b++;
			if ((a*a)+(b*b)==(c*c)){
			cout<<a<<" "<<b<<" "<<c<<endl;
			}
			
			else {
				c++;
				if ((a*a)+(b*b)==(c*c)){
				cout<<a<<" "<<b<<" "<<c<<endl;
				}
			}
			
		}
	}
	
	//}
}
