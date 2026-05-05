#include <simplecpp>
main_program{

	int n_start, n_end;
	cin >> n_start;
	cin >> n_end;

	int a, b, c;
	bool no_triplet = true;
	

	for (int i = n_start ; i < n_end ; i++ ){

		a = i*i;

		for (int j = i ; j < n_end ; j++){

			b = j*j;
			
			for (int k = j ; k <= n_end ; k++){

				c = k*k;
				
				if ( a + b == c){

					bool unique = true;

					for  (int l = 2 ; l <= k ; l ++){

						if (i%l == 0 && j%l == 0 && k%l == 0){
							unique = false;
							
						}

					}

					if ( unique ){

						no_triplet = false;
						cout << i << " " << j << " " << k << endl;

					}
				}
			
			}

		}

	}

	if (no_triplet){
		cout << "0";
	}

}
	
				
