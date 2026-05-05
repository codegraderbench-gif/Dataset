//Including simplecpp in our program
#include<simplecpp>

//Writing the main program
main_program{
    //Creating Variables
	float n,k,j;
    //Input of number of runs done
	cin >> k;
    //Assigning initial values to the variables
	int i = 1;
	float h = 0;
    //Input of first run
    cin >> n;
    //j will be the time of record breaking run
    j = n;
	
	//creating a loop to take every new input and to check if it is a record-breaking run or not
	repeat(k){
	cin >> n;
    //Condition for recognizing a run as record-breaking
	if(n<j){
	i++;
    //Assigning j a new time
    j = n;
    }
	
	}
    //Printing the number of record breaking runs
	cout << i;

}