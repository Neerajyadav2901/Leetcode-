class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> freq(26,0);
        for(char ch : tasks){
            freq[ch-'A']++;
        }
        int maxfreq = 0;
        for(int f: freq){
          maxfreq = max(maxfreq,f);
        }
        int maxcount = 0;
        for(int f: freq){
            if(f==maxfreq){
            maxcount++;
            }
        }
        int result = max((int)tasks.size(), (n+1)*(maxfreq-1)+maxcount);
        return result;

    }     
    
};
