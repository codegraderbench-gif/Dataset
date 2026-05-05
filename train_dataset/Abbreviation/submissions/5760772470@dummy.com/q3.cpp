#include <simplecpp>
#include <iostream>


char to_lower(char x){
	if(x >= 'A' && x<='Z')
		return('a'+x-'A');
	else
		return x;
};

bool isValidAbbreviation(char i, char j, char k, char l){
	i = to_lower(i);
	j = to_lower(j);
	k = to_lower(k);
	l = to_lower(l);
	cin>>noskipws;
	char I, J, K, L;
	char temp =' ';
	int count = 0;
	bool is_first = true;
	while(true){
		cin>>temp;
		if(temp == '\n'){
			if(count == 0){
				count++;
				continue;
			}
			break;
        }
		if(temp == ' '){
			is_first = true;
			continue;
		}
		if(is_first){
			if(count == 1)
			{
				I = to_lower(temp);
			}
			else if(count == 2){
				J = to_lower(temp);
			}
			else if(count == 3){
				K = to_lower(temp);
			}
			else if(count == 4){
				L = to_lower(temp);
			}
			count++;
			is_first = false;
			continue;
		}
	}
	if((I == i)&&(J == j) && (K == k) && (L == l)&&(count == 5))
		return true;
	else
		return false;
};

main_program{
	char a, b, c, d;
	cin>>a>>b>>c>>d;
	if(isValidAbbreviation(a, b, c, d))
		cout<<"yes";
	else
		cout<<"no";
}
