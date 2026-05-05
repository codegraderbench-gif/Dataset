#include<simplecpp>
main_program {
	int N, d;
	cin >> N >> d;
      if (1000 <= N && N <= 3500 && 1 <= d && d <= 12){
	if ( N % 4 == 0 ){
	        if (d == 1){
			for(int i = 7; i <= 31; i=i+7){
				cout <<"Month 1:"<< i << " ";
		        for(int j = 4; j <= 29; j=j+1){
				cout << "Month 2:"<< j <<" ";
			}
			}
	        
	                  		
			}
	}
	else{

	}
}
}

