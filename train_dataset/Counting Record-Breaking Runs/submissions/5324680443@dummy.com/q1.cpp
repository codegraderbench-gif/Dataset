#include <simplecpp>
main_program{
    int n;
    int count = 1;
    float least;
    float f;
    cin >> n;
    cin >> f;
    least = f;
    for (int i = 1; i < n; i++){
        cin >> f;
        if (f < least){
            least = f;
            count++;
        }
    }
    cout << count << endl;
}