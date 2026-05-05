#include<iostream>
#include<vector>
using namespace std;

bool ascend(std::vector<int> v, int n){
	bool is = true;
	for (int i = 0; i < n; ++i)
	{
		if(i != 0){
			if(v[i] < v[i-1]){
				is = false;
			}
		}
	}
	return is;
}

bool dscend(std::vector<int> v, int n){
	bool is = true;
	for (int i = 0; i < n; ++i)
	{
		if(i != 0){
			if(v[i] > v[i-1]){
				is = false;
			}
		}
	}
	return is;
}

bool same(std::vector<int> v, int n){
	bool is = true;
	for (int i = 0; i < n; ++i)
	{
		if(i != 0){
			if(v[i] != v[i-1]){
				is = false;
			}
		}
	}
	return is;
}
int main(){
    vector<int> nums;
    int n;
    cin >> n;
    for (int i = 0; i < n; ++i)
    {
    	int inp;
    	cin >> inp;
    	nums.push_back(inp);
    }
    for (int i = 0; i < n; ++i)
    {
    	cout << nums[n-i-1] << " ";
    }
    cout << endl;
    if(same(nums, n)){
    	cout << 'B';
    }else if(ascend(nums, n)){
    	cout << 'A';
    }else if(dscend(nums, n)){
    	cout << 'D';
    }else{
    	cout << 'N';
    }
}