#include <iostream>

int main()
{
    int x { 32767 };        // x may be 16-bits or 32-bits
    x = x + 1;              // 32768 overflows if int is 16-bits, okay if int is 32-bits
    std::cout << x << '\n'; // what will this print?

    return 0;
}

/*

NOTE :-
----
On a machine where int is 32-bits, the value 32768 fits within the range of an int, 
and therefore can be stored in x without issue. On such a machine, this program will print 32768. 
However, on a machine where int is 16-bits, the value 32768 does not fit within the range of a 
16-bit integer (which has range -32,768 to 32,767). On such a machine, x = x + 1 will cause overflow, 
and the value -32768 will be stored in x and then printed.

*/
