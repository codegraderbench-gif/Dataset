#include <simplecpp>

void capitalize(char &a){
	if (a>='a'){
		a+='A'-'a'; 
	}
}

void swap(char &a, char &b){
	a=a^b; b=a^b; a=a^b;
}

bool isValidAbbreviation(char a, char b, char c, char d){
	cin>>noskipws;
	int i=0;
	bool ans=true;
	char prev_ch=' ', ch, let, trash,flet;
	cin>>trash;	
	for (cin>>flet; ch !='\n';cin>>ch){
		if (prev_ch == ' '){
			if (!i) let=ch;
			else let=flet;
			capitalize(let);
			if (let!=a) return false;
			swap(a,b);swap(b,c);swap(c,d);
		}
		prev_ch = ch;
		++i;
	}
	if (i!=3) return false;
	return ans;
}

main_program{
	char a,b,c,d;
	cin>>a>>b>>c>>d;
	bool ans;
	capitalize(a); capitalize(b); capitalize(c); capitalize(d);
	ans = isValidAbbreviation(a,b,c,d);
	if (ans) cout<<"yes";
	else cout<<"no"; 
}