#include <cassert>

int main()
{
    int marks = 95;
    char grade = (marks >= 90) ? 'A' : 'F';

    assert(grade == 'A');

    return 0;
}