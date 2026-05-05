#include <simplecpp>
#include <iomanip>

float factorial(int r){

   float sum =0 ;
   for(int i=1; i<=r ; i++){
       sum=sum + log10(i);
   }
   return pow(10,sum);

}


float genTerm(int index){

  float term = (pow(-1, index+1))/factorial(index);
  return term;   

}


float Sum(int tillterm){
   float sum = 0;

    for(int i=1 ; i <= tillterm ; i++){
        sum = sum + genTerm(i);    
    }
   return sum;
}

main_program{
  int c;
  cin >> c;
  std::cout << std::setprecision(6) <<std::fixed << Sum(c);

}