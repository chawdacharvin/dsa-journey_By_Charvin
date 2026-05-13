/*
Problem: Valid Palindrome
Link: https://leetcode.com/problems/valid-palindrome/
Pattern: Two Pointers
Difficulty: Easy
About: Check if the string is palindrome after ignoring special characters and cases.
*/



#include<bits/stdc++.h>
using namespace std;

int main(){
    string str;
    getline(cin, str);
    int n = str.length();
    if(n ==0 ){
        return 1;
    }
    int i=0,j=n-i-1;
    while(i<j){
        char start = str[i];
        char end = str[j];
        if(isalnum(start)){
            if(isalnum(end)){
                if(tolower(start) != tolower(end)){
                    // cout<<"Not a valid Palindrome";
                    return 0;
                }
                else{
                    i++;
                    j--;
                }
            }
            
            else{
                j--;
            }
        }
        else{
        i++;
        }
    }
    // cout<<"Valid";
    return 1;


      if(0)  {//Bruteforce
            string str;
        string str2 = "";
        getline(cin,str);
        for(int i = 0; i<str.length();i++){
            if(isalnum(str[i])){
                str2.push_back(tolower(str[i]));
            }
        }
        int n = str2.length();
        for(int i = 0; i< (n/2); i++ ){
            if(str2[i] != str2[n-i-1])
            {
                cout<<"Not a valid palindrome";
                return 0;
            }
        }
        cout<<"Valid";
        return 1;}
}
