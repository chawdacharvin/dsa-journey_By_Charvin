/*
Problem: Valid Palindrome II
Link: https://leetcode.com/problems/valid-palindrome-ii/
Pattern: Two Pointers
Difficulty: Easy
About: Check if string can become palindrome after removing at most one character.
*/

#include<bits/stdc++.h>
using namespace std;


bool isPalindrome(string s, int start, int end){
    while(start< end){
        if (s[start] != s[end]){
            return 0;
        }

    }
    return 1;
}
int main(){
    string s = "deeee";
    int n = s.length();
    int j = n - 1;
    int  count = 0;
    int i=0; 
    while (i<j)
    {
        if(s[i] != s[j]){
            return isPalindrome(s,i+1, j) || isPalindrome(s, i, j-1);
        }
        i++;
        j--;
    }
    
    if(s[i] != s[j-1]){
        j = j-1;
        while (i<j)
        {
            if(s[i] != s[j]){
                cout<<"No\n";
                return 0;
            }
            i++;
            j--;
        }
        cout<<"Yes";
        return 1;
    }
    else if(s[j] != s[i+1])
    {
        i=i+1;
        while(i<j){
            if(s[i] != s[j]){
                cout<<"No\n";
                return 0;
            }
            i++;
            j--;
        }
        cout<<"Yes";
        return 1;
    }


}