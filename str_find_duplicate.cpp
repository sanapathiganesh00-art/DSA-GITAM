
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str = "programming";
    int freq[256] = {0};

    for(int i = 0; i < str.length(); i++)
    {
        freq[(unsigned char)str[i]]++;
    }

    for(int i = 0; i < 256; i++)
    {
        if(freq[i] > 1)
        {
            cout << char(i) << " ";
        }
    }

    return 0;
}
