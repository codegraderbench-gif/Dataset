#include<simplecpp>

main_program{
         int n, i=1, clusterNo = 0;
         bool cluster = false;
         cin >> n;
         while(i<=n){
                 char c;
                 cin >> c;
                 if (c=='a'||c=='e'||c=='i'||c=='o'||c=='u') {
                         if (cluster == true) {
                                 i++;
                                 continue;
                         }
                         else {
                                 clusterNo++;
                                 cluster = True;
                         }
                 }
                 else {
                         cluster = false;
                 }
 
                 i++;
         }
         cout << clusterNo << endl;
 }
