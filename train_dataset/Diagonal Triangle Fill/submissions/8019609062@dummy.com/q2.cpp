 #include<simplecpp>
 main_program {
	 int n,i,d3,b,d1=1;
	 int d2=2;
	 int a=1;
	 cin >> n;
	 i=n;
	 b=a;
	 d3=d1;
	 while(n>0) {
		 while(i>0) {
			 cout << a <<" ";
			 a=a+d1;
			 d1++;
			 i--;
		 }
		 d3++;
		 d1=d3;
		 cout << endl;
		 n--;
		 i=n;
		 b=b+d2;
		 a=b;
		 d2++;
	 }
 }






