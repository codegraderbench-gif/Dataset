#include<simplecpp>
main_program{

        int n; cin >> n;

  for(int i = 1; i <= n ; i++){

          for(int j = 1; j <= n-i+1 ; j++){

            if(i*(i+1)/2 + j*(j-1)/2 + (i-1)*(j-1) < 10){
               cout << "0" << i*(i+1)/2 + j*(j-1)/2 + (i-1)*(j-1) << " " ;
                 }
            else cout << i*(i+1)/2 + j*(j-1)/2 + (i-1)*(j-1) << " " ;

        }
  cout << endl;
  }


}
