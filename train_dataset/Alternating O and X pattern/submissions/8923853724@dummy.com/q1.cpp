#include<simplecpp>
main_program{
    int n;
    cin >> n;
    for(int i=0;i<n;i++){
          repeat(i){cout << " ";}
          if((n-i)%2==0)  {repeat((n-i)/2){cout << "OX";}}
          else if((n-i)%2==1)  {
                    repeat((n-i-1)/2){cout << "OX";}
                    cout << "O";                  }
        
         cout << endl;
    }
}