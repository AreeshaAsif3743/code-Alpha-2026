#include <iostream>
#include<string>
using namespace std;

int main()
{
    string text;
    int shift = 3;

    cout << "Enter text: ";
    cin.ignore();
    getline(cin, text);

    for (int i = 0; i < text.length(); i++)
    {
        text[i] = text[i] + shift;
    }

    cout << "Encrypted text: " << text << endl;

    for (int i = 0; i < text.length(); i++)
    {
        text[i] = text[i] - shift;
    }
    cout << "Decrypted text: " << text << endl;
    return 0;
}