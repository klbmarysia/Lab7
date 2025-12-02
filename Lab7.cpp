// Lab7- Rekurencja
//

#include <iostream>
using namespace std;
#include <string>;

int choinka(int n);
int main()
{
	int n;
	cout << "Podaj wartość dla n: ";
	cin >> n;
	cout << choinka(n) << endl;
	return 0;
   
}
int choinka(int n) {

	if (n == 0)
		return 1;
	else {
		for (int i = 1; i < n-1; i++) {
			cout << " ";

		}
		for (int i = 1; i < )
	
	
	}
		
	

		return n * choinka(n - 1);
}
