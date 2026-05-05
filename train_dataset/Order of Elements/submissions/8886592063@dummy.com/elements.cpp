#include <iostream>
#include <vector>
int main() {
    int n;
    std ::cout<<"Entre number of elements";
    std ::cin>>n;
    std ::vectors<int>nums(n);
    std ::cout<<"Entre elemnts:\n";
    for (int i=0; i<n; ++i)}
    {
        std::cin>> nums[i];
    }
// print elements in reverse order;
std ::cout<<"Elements in reverse order:";
for (int i=n-1; i>=0; --i){
    std::cout <<nums[i]<<" ";

std::cout <<std::end1;
// check the order of element
bool isAscending= true,isDescending=true, isConstand=true;
for (int i=1; i<n; ++i){
    i(nums[i> nums[i-1])}{
        isDescending= false;
        isConstant= false;
    }

if (isConstant){
    std::cout<<"B"<<std::end1;
}else if (isAscending){
    std::cout "A" << std::end1;
}else if (isDescending){
    std::cout<<"D"<<std::end1;

}else{
    std::cout<<"N"<<std::end1;
}
return 0;
}