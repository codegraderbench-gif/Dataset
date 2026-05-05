#include <simplecpp>

int XorO(int x, int y){
  if(y > x){return 1- y%2;}
  else {return 1-x%2;}
}

main_program{
int n;
cin >> n;
int x = 1, y = 1;
for(int i=0; i < n*n; i++){
    for(int k = 0; k < n; k++){
       if(XorO(x, y) == 0){cout << "o";}
       if(XorO(x, y) == 1){cout << "x";}
       x++;
       i++;
      }
    cout << endl;
    y++;
    x = 1;
   }
}
