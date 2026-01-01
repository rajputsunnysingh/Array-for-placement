#include <iostream>
#include <string>
#include <cctype>

using namespace std;

string processWord(const string& word) {
    int upperCount = 0, lowerCount = 0;
    for (char c : word) {
        if (isupper(c)) {
            upperCount++;
        } else {
            lowerCount++;
        }
    }
    string ans="";
    if (upperCount<= lowerCount) {
        for (char c : word) {
            
        ans+=tolower(c);}
    } else {
        for (char c : word) {
         ans+=toupper(c);}
    }
    return ans;
   
}

int main() {
    string word;
    cin >> word;
 
    cout << processWord(word)<< endl;
    return 0;
}
