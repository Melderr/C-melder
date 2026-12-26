#include "MyFunc.h"

namespace MySpace
{
    void testStatic(int x)
    {
        using std::cout;
        using std::endl;

        static int s = 0;
        cout << x + s << endl;
        s = x;
    }
}
