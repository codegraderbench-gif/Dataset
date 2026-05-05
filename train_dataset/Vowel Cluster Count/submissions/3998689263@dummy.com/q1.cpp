#include<simplecpp>
main_program {
    int n;
    cin>>n;
    char current_letter;
    char previous_letter='x';
    int count=0;
    for (int i=0; i<n; i++) {
        cin>>current_letter;
        if (previous_letter=='a' || previous_letter=='e' || previous_letter=='i' || previous_letter=='o' || previous_letter=='u' ) {
            //do nothing
        }
        else {
            if (current_letter=='a' || current_letter=='e' ||current_letter=='i' ||current_letter=='o' ||current_letter=='u') {
                count++;
            }
        }
        previous_letter=current_letter;
    }
    cout<<count;
}