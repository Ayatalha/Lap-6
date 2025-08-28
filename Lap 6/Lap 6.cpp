
#include <iostream>
using namespace std;
int main()
{
	int x = 5, y = 2;
	int z, k, l, m, n;
	z = x & y;
	k = x | y;
	m = x ^ y;
	l = x >> 1;
	n = x << 2;
	cout << "the value of z= " << z << endl;
	cout << "the value of k= " << k << endl;
	cout << "the value of m= " << m << endl;
	cout << "the value of l= " << l << endl;
	cout << "the value of n= " << n << endl;
	return 0;

}

