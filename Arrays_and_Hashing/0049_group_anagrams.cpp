class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
    unordered_map<string, vector<string>> anagramMap;

    for (string word : strs) {
        string key = word;
        sort(key.begin(), key.end());   // sort characters to form the key
        anagramMap[key].push_back(word);
    }

    vector<vector<string>> result;
    for (auto& entry : anagramMap) {
        result.push_back(entry.second);
    }

    return result;
        
    }
};