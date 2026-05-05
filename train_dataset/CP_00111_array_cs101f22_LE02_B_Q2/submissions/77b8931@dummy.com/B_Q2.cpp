//22B1068
//finding mod lol

#define VALUE 0
#define TIMES 1

#include <iostream>
using namespace std;

int main(){
	bool found = false; //will be used to check if the vaue just entered had already been entered before
	int n, counter = 0, max = 0, index;
	cin >> n;
	int a[n], b[n][2];           //b[i][VALUE] will store the value of a[i] and b[i][TIMES] will store the number of repetitions
	for (int i = 0; i < n; i++){
		b[i][VALUE] = -1;   //initialising so that garbage values don't pose a problem. For b[i][TIMES], initialisation will happen in line 27
		cin >> a[i];
		found = false;
		for (int j = 0; j < counter; j++){
			if(b[j][VALUE] == a[i]){
				b[j][TIMES]++;
				found = true;
				break;
			}
		}
		if (found == false){
			b[counter][VALUE] = a[i];
			b[counter][TIMES] = 1;
			counter++;

		}

			
			
	}


	for (int i = 0; i < counter; i++ ){ //finds max TIMES and then eventually prints it
		
		if (max < b[i][TIMES]){
			max = b[i][TIMES];
		}
			

	}

	for (int i = 0; i < counter; i++ ){
		if(b[i][TIMES] == max)
			cout << b[i][VALUE] << " " << b[i][TIMES] << "\n";
	} 
		
		
			




}
