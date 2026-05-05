#include <simplecpp>

int main()
{
    double input;
    cin >> input;
    
    double oldx = input;
    double newx = (oldx + input/oldx)/2;
    
    while (abs(newx - oldx) > 0.0001) {
        oldx = newx;
        newx = (oldx + input/oldx)/2;
    }
    
    cout << fixed;
    cout.precision(3);
    cout << newx << endl;
    
    return 0;
}
