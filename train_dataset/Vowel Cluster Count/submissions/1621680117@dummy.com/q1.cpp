#include <simplecpp>

main_program{
        int n;
        char letter;
        cin >> n;
        int cluster = 0;
        int count = 0;
        for(int i = 0; i<n; i++){
         cin >> letter;
         if(letter == 'a' || letter == 'e' || letter == 'i' || letter == 'o' || letter == 'u'){
            count++;
            if(i == n-1){cluster++; break;}
          } else if(count>0){
               cluster++; count = 0;
            }
        }

cout << cluster;
}

