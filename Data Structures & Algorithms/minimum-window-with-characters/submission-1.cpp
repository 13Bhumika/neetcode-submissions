class Solution {
private:
 bool contains(unordered_map<char, int>& hash_s, unordered_map<char, int>& hash_t) {

    for (auto it : hash_t) {
        if (hash_s[it.first] < it.second) {
            return false;
        }
    }

    return true;
}
public:
    string minWindow(string s, string t) {

        if (s.size() < t.size()) return "";

        unordered_map<char, int> hash1;
        unordered_map<char, int> hash2;

        for (char c : t) {
            hash2[c]++;
        }

        int start = 0;
        int curr_window = INT_MAX;
        int win_start = 0;

        for (int end = 0; end < s.size(); end++) {
            hash1[s[end]]++;

            while (contains(hash1, hash2)) {
                if (end - start + 1 < curr_window) {
                    curr_window = end - start + 1;
                    win_start = start;
                }
                hash1[s[start]]--;
                start++;
            }
        }

        if (curr_window == INT_MAX) return "";

        return s.substr(win_start, curr_window);
    }
};