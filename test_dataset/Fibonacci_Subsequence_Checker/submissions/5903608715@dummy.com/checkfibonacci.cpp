#include<simplecpp>
main_program {
	int M;
	cin>>M;
	repeat(M){
		int n;
		cin>>n;
		if (!(n==1 or n==2 or n==3 or n==5 or n==8 or n==13 or n==21 or n==34 or n== 55 or n==89 or n== 144 or n==233 or n== 377 or n==610 or n==987 or n==1597 or n==2584 or n==4181))
			cout<<"false"<<endl;
	}
}
