#include <iostream>
using namespace std;

class Vector
{
    int a[10], n;
public:
    Vector() {}

    Vector(int n1) {
        n = n1;
        for(int i = 0; i < n; i++)
            cin >> a[i];
    }

    Vector operator *(int x)
    {
        Vector V;
        for(int i = 0; i < n; i++)
            V.a[i] = a[i] * x;
        V.n = n;
        return V;
    }

    void print() {
        for(int i = 0; i < n; i++)
            cout << a[i] << endl;
    }
};

int main()
{
    Vector V1;
    Vector V2(3);
    V1 = V2 * 10;
    V1.print();
}
