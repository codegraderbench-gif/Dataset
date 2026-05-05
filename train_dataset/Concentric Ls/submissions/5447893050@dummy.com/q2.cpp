#include<simplecpp>
main_program{
	int n,k=1;
	cin>>n;
	repeat(n){
		if (k%2==1){
			repeat(k){
				cout<<"o";
			}
			int j=0;
			repeat(n-k){
				if (j%2==1){
					cout<<"o";
				}
				else cout<<"x";
				j++;
			}
			cout<<endl;

		}
		else {
			repeat(k){
				cout<<"x";
			}
			int j=0;
			repeat(n-k){
				if (j%2==1){
					cout<<"x";
				}
				else cout<<"o";
				j++;
			}
			cout<<endl;
		}
		k++;
	}
}
