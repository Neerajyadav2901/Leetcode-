
class Solution {
public:
    vector<vector<string>> ans;

    void dfs(string word, string beginWord,
             unordered_map<string, vector<string>>& parent,
             vector<string>& path) {

        if (word == beginWord) {
            reverse(path.begin(), path.end());
            ans.push_back(path);
            reverse(path.begin(), path.end());
            return;
        }

        for (auto it : parent[word]) {
            path.push_back(it);

            dfs(it, beginWord, parent, path);

            path.pop_back();
        }
    }

    vector<vector<string>> findLadders(
        string beginWord,
        string endWord,
        vector<string>& wordList) {

        unordered_set<string> st(wordList.begin(), wordList.end());

        if (st.find(endWord) == st.end()) return {};

        queue<string> q;
        q.push(beginWord);

        st.erase(beginWord);

        unordered_map<string, vector<string>> parent;

        bool found = false;

        while (!q.empty() && !found) {

            int size = q.size();

            unordered_set<string> used;

            for (int i = 0; i < size; i++) {

                string word = q.front();
                q.pop();

                string temp = word;

                for (int j = 0; j < word.size(); j++) {

                    char original = temp[j];

                    for (char ch = 'a'; ch <= 'z'; ch++) {

                        if (ch == original) continue;

                        temp[j] = ch;

                        if (st.find(temp) != st.end()) {

                            parent[temp].push_back(word);

                            used.insert(temp);

                            if (temp == endWord) {
                                found = true;
                            }
                        }
                    }

                    temp[j] = original;
                }
            }

            for (auto it : used) {
                st.erase(it);
                q.push(it);
            }
        }

        if (!found) return {};

        vector<string> path;
        path.push_back(endWord);

        dfs(endWord, beginWord, parent, path);

        return ans;
    }
};
