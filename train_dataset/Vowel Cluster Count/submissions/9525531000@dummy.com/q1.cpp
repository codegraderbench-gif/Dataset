#include<simplecpp>

main_program{
	int n;
	cin>>n;
	int count=0,i=1;
	char let,nextlet;
	while(i<=n){
		cin>>let;
		if (let="a" || let="e" || let="i" || let="o" || let="u"){
		cin>>nextlet;
		if(nextlet="a" || nextlet="e" || nextlet="i" || nextlet="o" || nextlet="u")
			continue;
		else
			count++;
	}
	else
		continue;
	i++;
	}
	cout<<count;
}
