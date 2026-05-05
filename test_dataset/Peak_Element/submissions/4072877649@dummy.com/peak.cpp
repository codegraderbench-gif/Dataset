#include <iostream>
int main()
{
    int n;
    std::cin >> n;
    int* arr = new int[n];
    int peak=0;
    for (int i=0; i<n; i++)
    {
        std::cin >> arr[i];
        if (arr[i]>arr[peak])
        peak=i;
    }
    for (int i=0; i<n/2; i++)
    {
        std::swap(arr[i],arr[n-1-i]);
    }
    for (int i=0; i<n; i++)
    std::cout << arr[i] << " ";
    std::cout << std::endl;
    std::cout << (peak);
    delete[] arr;
    return 0;
}