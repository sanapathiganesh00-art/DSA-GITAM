
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str = "programming";
    bool seen[256] = {false};

    for(int i = 0; i < str.length(); i++)
    {
        unsigned char ch = str[i];

        if(seen[ch])
        {
            cout << str[i];
            return 0;
        }

        seen[ch] = true;
    }

    cout << "No repeating character";

    return 0;
}
