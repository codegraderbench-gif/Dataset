#include<simplecpp>
main_program {
	
int start;
int end;

cin >> start >> end;
while(true){
	float a;
	float b;
	float c;
if(start > end)break;
if(start < end){
	if(start <= a && start <= b && start <=c && end >= a && end >=b && end >= c){
		if(c=pow((a*a*1.0 + b*b*1.0),0.5))
		{
			if(a<b){
				cout << "a b c" << endl;
			}
			else{
				cout << "b a c" << endl;
			}
 		}
		else continue;
			

	}
	else break;
}
}










}
