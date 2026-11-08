#include <iostream>
#include <cctype>

using namespace std;

bool isPalindrome(const string& input){

    int left = 0;
    int right = input.size() - 1;

    while(left < right){

        if (tolower(input[left]) != tolower(input[right])){
            return false;
        }
        else {
            left++;
            right--;
        }
    }
    return true;
}

int main(){

    cout << boolalpha;

    cout << "Is 'racecar' a palindrome? " << isPalindrome("racecar") << endl;
    cout << "Is 'Hello' a palindrome? " << isPalindrome("hello") << endl;

    return 0;
}