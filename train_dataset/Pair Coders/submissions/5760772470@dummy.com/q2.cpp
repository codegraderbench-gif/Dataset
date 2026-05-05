#include <simplecpp>

main_program{
	int a1, a2, a3, b1, b2, b3;
	cin>>a1>>a2>>a3;
	cin>>b1>>b2>>b3;
	bool is_comp = true;
	if(a1 == 0 || b1 == 0)
		is_comp = false;
	else if(a2 == 0 && b2 == 0)
		is_comp = false;
	else if(a3 == 0 && b3 == 0)
		is_comp = false;

	if(is_comp)
		cout<<"compatible";
	else
		cout<<"not compatible";
}
