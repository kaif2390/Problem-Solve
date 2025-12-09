#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord)
    {
        stringstream ss(sentence);
        string word;
        int index = 1;
        while(ss >> word)
        {
            if(word.find(searchWord)==0)
            {
                return index;
            }
            index++;
        }
        return -1;

    }
};
int main()
{
    Solution solu;
    string sentence;
    string searchWord;
    getline(cin,sentence);
    cin >> searchWord;
    cout << solu.isPrefixOfWord(sentence,searchWord);
    
    return 0;
}