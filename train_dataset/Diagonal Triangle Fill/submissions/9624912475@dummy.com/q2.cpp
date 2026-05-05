#include <simplecpp>
main_program{
	int n;
	int x =0;
	int temp_x = 0;
    int c =1;
	cin >> n;
	for(int i = 1; i <=n;i++){
		x = temp_x+i;
		
		for(int j =c; j<=n; j++){
			if(x<10){
				cout<<"0"<<x<<" ";
			}
			else{cout<<x<<" ";}
			x = x+j;
		}
		temp_x = temp_x+i;
		cout <<endl;
        	c++;
	}
}