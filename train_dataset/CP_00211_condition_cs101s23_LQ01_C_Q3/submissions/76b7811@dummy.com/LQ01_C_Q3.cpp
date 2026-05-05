#include <simplecpp>
main_program {
int n;
cin >> n;

if(n<0){

	if (n%2!=0){
cout << n*n;
	}

	else if (n%2 == 0){
		float z =n/2;
cout << z;
	}

}


else{

	if (n%2==0 && n!=0){
		float  z=n/3.0;
cout << z;
	}


	else if(n%2!=0){
cout << n*n*n;
	}	

else{
cout << n <<n;
}

}

}
