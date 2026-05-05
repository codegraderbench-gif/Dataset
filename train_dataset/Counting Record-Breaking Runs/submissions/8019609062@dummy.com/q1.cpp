 #include<simplecpp>
 main_program {
         int n,i=1;
         float m,a;
         float b;
         cin >> n >> m;
         b=m;
         while(n>1) {
                 cin >> m;
                 a=m;
                 if (a<b){
                        b=a;
                        i++;
                 }
                 n--;
         }
         cout << i;
 }
