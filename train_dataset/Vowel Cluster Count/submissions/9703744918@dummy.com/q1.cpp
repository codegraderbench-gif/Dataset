#include<simplecpp>
main_program{
	int n;	
	cin >> n;
	char i;
	cin >>i;
	int count = 0;
	int countVowelCluster = 0;
	while(count<n-1){
		char current = i;
		cin >> i;
		if(count==0 && (current=='a' || current=='e' || current=='i' || current=='o' || current=='u')){
			countVowelCluster++;
		}
		if((i=='a' || i=='e' || i=='i' || i=='o' || i=='u')&&(current!='a' && current!='e' && current!='i' && current!='o' && current!='u')){
			countVowelCluster++;
		}
		count++;
	}
	cout << countVowelCluster << endl;
}	