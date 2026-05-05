#include<simplecpp>
main_program
            {
            int n,i=0;
            int count=1;
            cin >> n;
            float present,min;
            cin >> present;
            min=present;
            while(i<n) {
                       if(present < min) {
                                              min=present;
                                              count++;
                                         }
                       i++;
                       cin >> present;
                       }
            cout << count << endl;
            }
