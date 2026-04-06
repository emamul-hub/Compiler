#include <iostream>
using namespace std;

bool isNumericConstant(string s)
{
    if (s.length() == 0) return false;

    for (int i = 0; i < s.length(); i++)
    {
        if (!(s[i] >= '0' && s[i] <= '9'))
            return false;
    }
    return true;
}

void findOperators(string s)
{
    int count = 1;

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == '+' || s[i] == '-' || s[i] == '*' ||
            s[i] == '/' || s[i] == '%' || s[i] == '=')
        {
            cout << "operator" << count << ": " << s[i] << endl;
            count++;
        }
    }
}

bool isComment(string s)
{
    int n = s.length();

    if (n >= 2 && s[0] == '/' && s[1] == '/')
        return true;

    if (n >= 4 && s[0] == '/' && s[1] == '*' &&
        s[n - 2] == '*' && s[n - 1] == '/')
        return true;

    return false;
}

bool isIdentifier(string s)
{
    if (s.length() == 0) return false;

    if (!((s[0] >= 'A' && s[0] <= 'Z') ||
          (s[0] >= 'a' && s[0] <= 'z') ||
          s[0] == '_'))
        return false;

    for (int i = 1; i < s.length(); i++)
    {
        if (!((s[i] >= 'A' && s[i] <= 'Z') ||
              (s[i] >= 'a' && s[i] <= 'z') ||
              (s[i] >= '0' && s[i] <= '9') ||
              s[i] == '_'))
            return false;
    }

    return true;
}

int main()
{
    string input;

    cout << "Enter input: ";
    getline(cin, input);

    if (isNumericConstant(input))
        cout << "Numeric Constant" << endl;
    else
        cout << "Not Numeric Constant" << endl;

    findOperators(input);

    if (isComment(input))
        cout << "This is a Comment" << endl;
    else
        cout << "Not a Comment" << endl;

    if (isIdentifier(input))
        cout << "Valid Identifier" << endl;
    else
        cout << "Not an Identifier" << endl;

    return 0;
}