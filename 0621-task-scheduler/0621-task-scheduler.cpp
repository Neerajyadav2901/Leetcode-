
class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        
        vector<int> freq(26, 0);

        // Count frequency of each task
        for(int i = 0; i < tasks.size(); i++) {
            freq[tasks[i] - 'A']++;
        }

        // Find maximum frequency
        int maxFreq = 0;

        for(int i = 0; i < 26; i++) {
            maxFreq = max(maxFreq, freq[i]);
        }

        // Count tasks having maximum frequency
        int countMax = 0;

        for(int i = 0; i < 26; i++) {
            if(freq[i] == maxFreq) {
                countMax++;
            }
        }

        // Calculate minimum intervals
        int ans = (maxFreq - 1) * (n + 1) + countMax;

        return max((int)tasks.size(), ans);
    }
};
