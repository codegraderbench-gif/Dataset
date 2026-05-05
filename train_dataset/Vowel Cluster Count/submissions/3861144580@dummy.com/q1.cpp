#include <simplecpp>

main_program{
	int n, count=0;
	cin >> n;
	char c, pc='f';
	for(int i=0;i<n;i++){
		cin >> c;
		if ((c=='a'||c=='e'||c=='i'||c=='o'||c=='u')&&
				(pc!='a'&&pc!='e'&&pc!='o'&&pc!='i'&&pc!='u')){
			count++;
		}
		pc=c;
	}
	cout<<count;
}

