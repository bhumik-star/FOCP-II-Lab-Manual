/*A String-matching tool validates if IDs are palindromes. Implement
a solution to check whether a given ID is a palindrome.
*/
#include<iostream>
using namespace std;
bool check_palindrome(string s);
int main(){
    string ID;
    cout<<"Enter a string: ";
    getline(cin,ID);
    bool check = check_palindrome(ID);
    if(check) cout<<"Its a palindrome.";
    else cout<<"Not a palindrome.";
}

bool check_palindrome(string s){
    int l = 0;
    int r = s.size()-1;
    while(l<r){
        if(s[l]!=s[r]) return false;
        l++;
        r--;
    }
    return true;
}