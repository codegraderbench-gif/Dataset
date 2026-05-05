#include <simplecpp>
  main_program {
    int M;
    cin >> M;
    int a, b;
    cin >> a >> b;
    int temp1 = a, temp2 = b; 
    int sum=0;
    if(a == 0 && b == 1) {sum = 1;} 
    else if(a == 0 && b != 1) {sum = 1;} 
    else {for(;sum<=(b-a);) {
        sum = a + b; 
        a = b; b = sum;
    }
    }
    if(sum>(b-a)) cout << "false";
    if(sum == (b-a))  {
     a = temp1; b = temp2;
    for(;(M-2)>0;M--) {
        int x; cin >> x;
        if(x!= (a + b)) cout << "false";
        else {a = b; b = x;}
    }
    cout << "true";
}
  }