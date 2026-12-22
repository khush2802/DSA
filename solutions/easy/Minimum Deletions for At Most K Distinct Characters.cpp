// Title: Minimum Deletions for At Most K Distinct Characters
            // Difficulty: Easy
            // Language: C++
            // Link: https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/

        for (char c : s)
            mp[c]++;

        vector<int> freq;

        for (auto &it : mp)
            freq.push_back(it.second);

        sort(freq.begin(), freq.end());

        int ans = 0;
        int remove = max(0, (int)freq.size() - k);

        for (int i = 0; i < remove; i++)
            ans += freq[i];

        return ans;

    }
};
