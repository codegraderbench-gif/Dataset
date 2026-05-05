#include<iostream>

using namespace std;

int checkElem(int array[] , int n, int x){
	for(int i =0 ; i <n ; i+=2){
		//cout <<"ELEM"<< array[i]<<endl;
		//cout <<"ELEM__"<< x<<endl;

		bool p = array[i] == x;
		//cout << "HEY" << p << endl;
		if(array[i] == x){
			return i;
		}
	}
	return -1;
}

int main(){

	int n;
	cin >> n;
	int arr[n];
// init main array
	for(int i = 0; i<n; i++){
		int t;
		cin >> t;
		arr[i] = t;
	}

	int n_arr[2*n];
// init array elements -1
	for(int i = 0; i<2*n; i++){
                n_arr[i] = -1;
        }
	
// iterating through elements
	int max_used_ind = -2;
	for(int j = 0; j<n; j++){
		int i = arr[j];

		//cout << i;
		if(max_used_ind == -2){
			n_arr[0] = i;
			n_arr[1] = 1;
			max_used_ind = 1;
		}else{
			int k = checkElem(n_arr, 2*n, i);
			//cout << k<< endl;
			if(k != -1){
				n_arr[k+1] = n_arr[k+1]+1;
			}else{
				n_arr[max_used_ind + 1] = i;
				n_arr[max_used_ind + 2] = 1;
				max_used_ind += 2;
			}
		}
	}

	for(int i : n_arr){
		//cout <<i <<endl;
	}
	int max_freq = -1;
	int max_elem;
	for(int i = 1; i <2*n ; i+=2){
		if( n_arr[i] > max_freq){
			max_freq = n_arr[i];
			max_elem = n_arr[i-1];
		}
	}
	cout<<max_elem<< " " << max_freq;
}
