#include<simplecpp>
        main_program{
                int n;
                cin >> n;
                int k = n;
                int x,c;
                int c1 = 0;
                int y;
                for(int i = 1; i<=n; i++){
                        y = y + i + c1;
                         c = 1;

                   for(int j = y-1; j<k; j++){
                         x = j + c;
                           if(x<10){
                                   cout << "0" << x << " ";
                           }
                           else{
                                   cout << x << " ";
                           }
                           c = c + j;

                   }
                   c++;
                   c1++;
                   cout << endl;

                }
        }
