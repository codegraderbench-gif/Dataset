#include<simplecpp>

main_program{

    int n;
    cin>>n;     // Initialize n and take value from user..

    if (n<0){  // If n is negative...

        if ((n%2) == 0){      // n is even..
            int result = n/2;
            cout<<result;    // compute result and print..
        }
        else{              // n is odd..
            long int result = n*n;      // long int as sqaure value can have large value..
            cout<<result;        // Print the result..
        }

    }

    else if (n>0){    // n is positive..

        if ((n%2) == 0){     // n is odd..
            float tempn = n;   // made another variable with float value same as n as n/3 may have some remainder otherwise...
            float result = tempn/3; 
            cout<<result; // Calculate and print float result...
        }
        else{
            long unsigned int result = n*n*n;  // long int as cube can be a very large value and unsigned beacuse n>0..
            cout<<result;    // Print the result..
        }
    }

    else{ // For n = 0 case..
       
        repeat(2){          // print 2 times..
            cout<<0;        // print 0
        }
    }

}