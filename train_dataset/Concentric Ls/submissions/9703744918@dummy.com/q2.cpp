#include<simplecpp>
main_program{
	int n;
	cin >> n;
	int counteven = 2;
	int countodd = 1;
	for(int i=1; i<=n; i++){
		if(i%2 == 0){
			repeat(counteven){
				cout <<"x";
			}
			counteven=counteven+2;			
			if(n%2==0){			
			    repeat((n-i)/2){
				    cout<<"ox";
			    }
            }
			if(n%2==1){
				repeat((n-i)/2){
				cout<<"ox";
			    }
			cout<<"o";}		
		}
		if(i%2 == 1 ){
			repeat(countodd){
				cout<<"o";
			}
			countodd=countodd+2;
			if(i!=n){
				cout<<"x";
            }			
			if(n%2==0){			
			    repeat((n-i-1)/2){
				    cout<<"ox";
			    }
			}
			if(n%2==1 && i!=n){
				repeat((n-i-1)/2){
				cout<<"ox";
			    }
			cout<<"o";
			}		
		}
		cout<<endl;
	}
	
}	