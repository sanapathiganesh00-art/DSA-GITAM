
#include <iostream>
#include <string>
#include <cctype>
using namespace std;

int main()
{
    string str = "HELLO WORLD";

    for(int i = 0; i < str.length(); i++)
    {
        str[i] = tolower(str[i]);
    }

    cout << str;

    return 0;
}
