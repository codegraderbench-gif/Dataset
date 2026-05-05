#include<iostream>
int main(){
    int n;bool found=0;int b;
    std::cin>> n;
    int a[n];
    for (int i=0;i<n;i++) {std::cin >> a[i];}
    for(int i=n-1;i>0;i--){             // cant use a[0] since we will be using i-1
        std::cout << a[i] << " ";
    if (!found && (a[i]>a[i-1])) {
        b=i;found =1;
        }
    }
    std::cout << a[0] << std::endl << b; // we didnt take case of a[0] earlier
}