#include<simplecpp>
main_program{
int n,i,c=0,f=0;
char ch;
cin >> n;
for(i=0;i<n;i++){
	cin >> ch;
	if(ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
	f=1;
	else if (f==1){
	c++;
        f=0;
	}
	else
	f=0;
}
cout << c << endl;
}
