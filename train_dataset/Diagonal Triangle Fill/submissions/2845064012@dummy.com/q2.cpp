//Including simplecpp in our program
#include<simplecpp>

//Writing our main program
main_program{
    //Creating variables
    int n,k,j,i,p;
    //Input of the side of triangle you want
    cin >> n;
    //Assigning initial values to each variable
    k = 1;
    j=1;
    i = 1;
    p=1;
    //Creating a loop for each line
    repeat(n){
        //Output of first integer on every line
        if(p<10){
        cout << 0 << p << " ";
        }
        else cout << p << " ";
        // Assigning a new variable to complete the line
        j = p;
        //Reassigning the difference between the first 2 terms on every line
        i=k;

        //Output of a horizontal line
        repeat(n-1){
            j+= i;
            i++;
            if(j<10){
            cout << 0 << j << " ";
            }
            else cout << j << " ";
    }
    //Creating a new line
    cout << endl;
    /* Increasing difference between the first 2 terms on every line,
    and the difference between the first terms of 2 consecutive lines */
    k = k+1;
    //Assigning value of first term of every horizontal line
    p += k;
    //Decreasing the length of each line by 1
    n = n-1;

    }


}