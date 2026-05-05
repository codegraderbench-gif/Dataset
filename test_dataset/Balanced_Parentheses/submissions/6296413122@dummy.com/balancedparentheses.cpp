#include<simplecpp>
main_program{
	int n; //number of char inputs
	char i; //it will take the input in form of character
	cin >> n;
    bool valid = true;
    int m =n;
	int a=0, b=0; // for counting open and closed brackets respectively
	while(n>0){
		cin >> i;
		if(i=='(')a++;
		if(i==')')b++;
		n--;
        if( n == m-1 && b==1) valid = false;
 	}
    string output="VALID";
    if (a!=b) valid = false;
    if (!valid) output="INVALID";
	cout << output << " " << a-b << endl;
}	

