#include<simplecpp>
main_program{
	int start, end, k=0;
	cin>>start>>end;
	int i = start;
	repeat(end-start-1){
		int n =0;
		double m =0.0;
		int j =  i + 1;
		while(n<=end){
		n = sqrt(i*i + j*j);
 		m = sqrt (i*i + j*j);
		int b=0;
		for(int a=2; a<i;a++){
			if(i%a == 0 && j%a == 0 ){
				b++;
			}
		}

		if (m == n && b ==0 ){
			cout<<i<<" "<<j<<" "<<n<<endl;
		k++;
		}
		
		

		j++;
		}
		i++;
	}
	if (k == 0){
		cout<<"0"<<endl;
	}
}



