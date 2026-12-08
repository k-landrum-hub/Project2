/*
* Korbin Landrum
* counting letters in a string
*/

#include <iostream>
using namespace std;

int charcnt(char* ptr, char c);
int repeat(char* ptr);
void reverse(char* ptr);

int main() {
    const int MAX_LEN = 81; // 80 characters + 1 for the null terminator '\0'
    char str[MAX_LEN];
    char ch;

    cout << "Enter a string: ";
    cin.getline(str, MAX_LEN);

    cout << "Enter a character: ";
    cin.get(ch);

    cout << "The character '" << ch << "' appears " << charcnt(str, ch) << " times in the string.\n";
    cout << "There are " << repeat(str) << " repeated characters in the string.\n";

    reverse(str);
    cout << "The reversed string is: " << str << '\n';

    return 0;
}

int charcnt(char* ptr, char c) {
    int count = 0;
    while (*ptr != '\0') {
        if (*ptr == c) {
            count++;
        }
        ptr++;
    }
}

