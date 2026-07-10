class Solution {
public:
    bool isAnagram(string &s, string &t) {
if (s.length() != t.length())
return false;

 //creates 26 index with value 0 in each
vector<int>freq(26,0); 

//reads each letter of string and store in 
for (char c : s)  
freq[c - 'a']++;  //counts how many times letter is occured and adds value to 1

for (char c : t)
freq[c - 'a']--; //subtracts value from previous uccured value

for (int count : freq)
if (count != 0)
return false;
return true;
    }
};