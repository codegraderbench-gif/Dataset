#include<simplecpp>
main_program{

	 int n;
	cin>> n;
      if(n<0 && n%2 ==0){
	      cout<< n/2<<endl;
      }
      else if(n<0 && n%2 !=0){
	      cout<< n*n<<endl;
      }
      else if(n>0 && n%2 ==0){
     cout<< n/3.0<<endl;
      }
      else if(n==0){
         cout<< "00"<<endl;
      }
      else {
          cout<< n*n*n <<endl;
      }
}
