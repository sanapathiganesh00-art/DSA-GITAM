
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str = "I Love C++";
    string result = "";

    for(int i = 0; i < str.length(); i++)
    {
        if(str[i] != ' ')
        {
            result = result + str[i];
        }
    }

    cout << result;

    return 0;
}
