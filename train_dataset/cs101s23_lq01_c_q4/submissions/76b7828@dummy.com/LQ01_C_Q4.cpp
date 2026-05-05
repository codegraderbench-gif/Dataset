#include <simplecpp>
main_program{
	int start , end , first , second , third ,count,check;
	float thirddraft;
	count=check=0;
	cin >> start >> end ;
	first=start;
	while (first<=end){
		for (int j=1; j <=end ; j++){
			thirddraft = sqrt(first*first + j*j);
		       	if(thirddraft == int(thirddraft) && thirddraft<=end){
				third=thirddraft;
				if (first < j && first < third && j<third){
					for(int i=2;i<=first;i++){
						if(first%i==0 && j%i==0 && third%i==0){
							check=1;
						}
					}
					if(check==0){
						cout<<first<<" "<<j<<" "<<third<<endl;
						count=1;
					}
					check=0;
				}
			}
		}
		first++;
	}
	if(count==0){
			cout<<"0";
	}
}





