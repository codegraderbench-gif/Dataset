#include<simplecpp>
main_program
            {
            int n;
            cin >> n;
            int k=1;
            int r=1;
            int s=2;
            int j=n;
            int u=1;
            int t=1;
            while(j>=1) {
                        int i=1;
                        while(i<=n) {
                                    if(k<10) cout << "0" << k << " ";
                                    else cout <<  k << " ";
                                    k=k+r;
                                    r++;
                                    i++;
                                    }
                                    cout << endl;
                                    r=1;
                                    repeat(u) {
                                              r++;
                                              }
                                    u++;
                                    k=0;
                                    repeat(t) {
                                              s++;
                                              }
                                    t++;
                                    k=k+s;
                                    n--;
                                    j--;
            }
            }
