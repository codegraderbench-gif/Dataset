#include<simplecpp>

main_program{
	long n,k=0;
	char a,b='@';
	cin >> n;
	for(int i=1;i<=n;i++){
		cin >> a;
		if (a=='a' || a=='e' ||a=='i' ||a=='o' ||a=='u'){
			k++;
			if(b=='a' || b=='e' ||b=='i' ||b=='o' ||b=='u'){
				k--;
			}
			
		}
	b=a;
	}
		cout<<k<<endl;
}