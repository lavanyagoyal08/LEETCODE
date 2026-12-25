class Solution {
public:
    string frequencySort(string s) {
        unordered_map<char, int> frequency;
        vector<char> uniqueCharacters;
        for (char character : s) {
            if (frequency.find(character)==frequency.end()) {
                uniqueCharacters.push_back(character);
            } 
            frequency[character]++;
        }
        stable_sort(uniqueCharacters.begin(),uniqueCharacters.end(),[&](char first, char second) {
                return frequency[first] > frequency[second];} ); 
        string result;
        result.reserve(s.length());
        for (char character : uniqueCharacters) {
            result.append(frequency[character],character);
        } 
        return result;
    }
};