#include <iostream>
using std::cin; using std::cout;
using std::endl;


bool asc(int nums[] , int n) {
    bool asc = true;
    for (int i=0; i<n-1;i++) {if (nums[i+1] < nums[i]) {return asc = false ;}}
    return asc;
};

bool desc(int nums[] ,  int n) {
    bool desc = true;
    for (int i=0; i<n-1;i++) {if (nums[i+1] > nums[i]) {return desc = false ;}}
    return desc;
};

int main() {
    int n; cin >> n;
    int nums[n];
    for (int i=0; i<n;i++) {cin >> nums[i];}

    for (int i=1; i<=n;i++) {cout << nums[n-i] <<" ";}
    cout << endl;
    bool a = asc(nums , n); bool d = desc(nums, n);
    if (a && d) cout << "B";
    else if (a) cout << "A";
    else if (d) cout << "D";
    else cout << "N";
}