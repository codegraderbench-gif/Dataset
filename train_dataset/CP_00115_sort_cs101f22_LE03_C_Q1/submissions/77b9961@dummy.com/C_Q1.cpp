#include<iostream>
using namespace std;


int main(){
	int n;
	cin>>n;
	
	char arr[n][11];
//Taking input	
	for (int i=0;i<n;i++){
		for (int j=0; j<11;j++){
			cin>>arr[i][j];
			if (arr[i][j]==' '){
				break;
			}
		}
	}

//Swapping


	for (int b=0;b<n-1;b++){
		for (int c=0;c<n-1;c++){
			if (arr[c][1]<arr[c+1][1]){
				swap(&arr[c][11], &arr[c+1][11]);
			}
		}
	}
	
//Giving output

	for (int x=0;x<n;x++){
		for (int y=0;y<11;y++){
			cout<<arr[x][y];
			if (arr[x][y]==' '){
				break;
			}
		}
	}
	
}
