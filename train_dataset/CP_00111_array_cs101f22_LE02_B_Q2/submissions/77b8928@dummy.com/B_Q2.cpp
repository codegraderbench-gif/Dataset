#include <iostream>
using namespace std;

int main(){
	int n; cin >> n;
	int a[n];
	int b[n][2];
	for(int i=0; i<n; i++){
		b[i][0] = -1;
		b[i][1] = -1;
	}
		
	for(int i=0; i<n; i++){
		cin >> a[i];
	}
	
	int f = 0;
	for(int i=0; i<n; i++){
		int j = a[i];
		int k = 0;
		for(int m=0; m<n; m++){
			if(b[m][0]>-1){
				if(j == b[m][0]){
					b[m][1]++;
					if(b[m][1] > f) f = b[m][1];
					break;
				}
			}
			else{
				b[m][0] = j;
				b[m][1] = 1;
				if(b[m][1] > f) f = b[m][1];
				break;
			}
		}		
		}

	for(int i=0; i<n; i++){
		if(b[i][1]==f) cout << b[i][0] << " " << f << endl;
	}
	return 0;
}
		 
	 
