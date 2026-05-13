/*
Problem: Valid Word Abbreviation
Link: https://leetcode.com/problems/valid-word-abbreviation/
Pattern: Two Pointers
Difficulty: Easy
About: Check whether the abbreviation correctly matches the original word.
*/

#include<bits/stdc++.h>
using namespace std;
/*

 Sikh Number 1: if we need to convert a interger to number:
 for eg. 1->2->3-> to 123 then we need to do is n *10 + digit or char.
 
 Sikh number 2: if we need to convert char to int then we cant use stoi we need to use  trick
 char ch = char that need to get converted
 int num = ch-'0'; this is the way
*/ 
int main(){
    string word = "apple";
    string abbr = "5";
    int n1 = word.length();
    int n2 = abbr.length();
    if(word == abbr){
            return true;
        }

        int i=0 ,j =0;
        while(j<n2){
            if(isalpha(abbr[j])){
                if(word[i] == abbr[j]){
                    i++;
                    j++;
                }
                else{
                    return false;
                }
            }
            else if(isdigit(abbr[j])){
                if(abbr[j] == '0') return false;
                int n=0;
                while (isdigit(abbr[j]))
                {
                    char ch = abbr[j];
                    int cur = ch - '0';
                    n = n*10+ cur;
                    j++;
                }
                i+=n;            
            }
            
        }
        if(i>n1){

                    return false;
                }
                else{
            return true;
                }


}