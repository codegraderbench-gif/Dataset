#include <simplecpp>

main_program{
	int start, end, a, b, c;
	int count = 0;		//to store number of triplets
	cin>>start>>end;
	bool flag = true;	//to store true or false depending on if the triplet has a common factor

	for(a = start; a<=end; a++){
		for(b = a; b <= end;b++){
			for(c = b; c<= end; c++){
				flag = true;
				float p = sqrt((a*a)+(b*b));
				//checking pythagorean condition
				if(p==c){
					for(int i = 2; i <= a; i++){
						//to check for common factor
						if(a%i==0 && b%i == 0 && c%i==0){
							flag = false;
							break;
						}
					}
					if(flag){
						count++;
						cout<<a<<" "<<b<<" "<<c<<endl;
					}
				}
			}
		}
	}
	//if no triplets then prints 0
	if(count == 0)
		cout<<0<<endl;
}
