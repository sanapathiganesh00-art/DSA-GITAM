
#include <iostream>
#include <string>
using namespace std;

int main()
{
    string str = "I love programming";
    int count = 0;

    for(int i = 0; i < str.length(); i++)
    {
        if(str[i] != ' ' &&
           (i == 0 || str[i-1] == ' '))
        {
            count++;
        }
    }

    cout << "Words: " << count;

    return 0;
}
