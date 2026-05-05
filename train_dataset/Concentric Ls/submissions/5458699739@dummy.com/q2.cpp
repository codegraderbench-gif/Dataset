#include <simplecpp>
// this is to check if the character at (x,y) in a grid would be o or x
char ox(int a, int b) {
    // notice that we can look at the L's just by seeing maximum of a and b in (a,b)
    // the below if statement is for figuring out the maximum
    if (a<b) {a = b;}
    // notice that since it alternates, we only care whether the L is even or odd
    //the below is for checking that
    if (a%2 == 0) {return 'o';}
    else {return 'x';}
}
main_program{
    // x is the up/down pos
    int x = 0;
    // y is the left/right pos
    int y = 0;
    // n is the size of the grid
    int n;
    //taking the size of grid as input
    cin >> n;
    //looping over all x values
    while (x < n) {
        //whenever we go to new line, the y value resets to 0
        y = 0;
        //looping over all y values
        while (y < n){
            //outputing o or x depending on (x,y) using our previously defined function
            cout << ox(x,y);
            //making sure to go the next y value
            y = y + 1;
        }
        //at the end of the line we have to go to the next line
        cout << endl;
        //making sure to go to the next x value
        x = x + 1;
    }
}