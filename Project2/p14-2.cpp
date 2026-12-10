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
    return count;
}

//int repeat(char* ptr) {
//    if (*ptr == '\0') {
//        return 0;
//    }
//
//    int count = 0;
//    char* start = ptr;
//
//    while (*(ptr + 1) != '\0') {
//        // Count only the FIRST pair of a consecutive run
//        bool isRepeatPair = (*ptr != ' ' && *ptr == *(ptr + 1));
//        bool isStartOfRun = (ptr == start || *ptr != *(ptr - 1));
//
//        if (isRepeatPair && isStartOfRun) {
//            count++;
//        }
//        ptr++;
//    }
//
//    return count;
//}

void reverse(char* ptr) {
    if (*ptr == '\0') {
        return;
    }

    char* end = ptr;
    while (*(end + 1) != '\0') {
        end++;
    }

    while (ptr < end) {
        char temp = *ptr;
        *ptr = *end;
        *end = temp;
        ptr++;
        end--;
    }
    
}

