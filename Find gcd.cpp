#include <iostream>
using namespace std;
main()
{
    int a,b,c,r;
    cin >> a >> b;
    while(a%b!=0)
    {
        c=a;
        a=b;
        b=c%b;
    }
    cout << "gcd= " << b <<endl;
    return 0;
}
