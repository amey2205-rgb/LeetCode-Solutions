class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if (s1.size() > s2.size()) return false;

        vector<int> freq1(26, 0), freq2(26, 0);

        // Count frequency of s1
        for (char c : s1) {
            freq1[c - 'a']++;
        }

        // Initial window in s2
        for (int i = 0; i < s1.size(); i++) {
            freq2[s2[i] - 'a']++;
        }

        if (freq1 == freq2) return true;

        // Slide the window
        for (int i = s1.size(); i < s2.size(); i++) {
            freq2[s2[i] - 'a']++;                 // add new char
            freq2[s2[i - s1.size()] - 'a']--;     // remove old char

            if (freq1 == freq2) return true;
        }

        return false;
    }
};
