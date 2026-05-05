#include<simplecpp>
main_program{
	int n;
	cin>>n;
	
	int num=1;
	
	int line =n;
	int numstart =1;
	int diffstart =2;
	repeat (line){
		num = numstart;
		int i=1;
		int diff = line - n +1; 
	while (i<=n){
		cout << num << " ";
		num = num +diff;
		diff=diff +1;
		
		i=i+1;
	}
	cout << endl;
	n=n-1;
	numstart = numstart + diffstart;
	diffstart = diffstart +1;
	}
}