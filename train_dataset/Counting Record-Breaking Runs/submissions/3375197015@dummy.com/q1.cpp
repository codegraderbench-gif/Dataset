#include<simplecpp>
main_program{

        int n; float curr_time ;
        float minsofar;
        int counter=1 ;
        cin >> n;
        cin >> curr_time ; minsofar = curr_time;

     for(int i=1; i<n; i++){

     cin >> curr_time;
     if (curr_time < minsofar) {minsofar = curr_time;counter++;}

     }
        cout << counter << endl;
}
