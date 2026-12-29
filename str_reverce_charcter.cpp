
#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main()
{
    string str = "I love programming";

    reverse(str.begin(), str.end());

    int start = 0;

    for(int i = 0; i <= str.length(); i++)
    {
        if(i == str.length() || str[i] == ' ')
        {
            reverse(str.begin() + start, str.begin() + i);
            start = i + 1;
        }
    }

    cout << str;

    return 0;
}
