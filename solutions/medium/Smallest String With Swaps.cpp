// Title: Smallest String With Swaps
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/smallest-string-with-swaps/

            mp[find(i)].push_back(i);

        //sort characters of each group
        for (auto& [root, indices] : mp) {
            string chars;
            for (int idx : indices)
                chars += s[idx];

            sort(chars.begin(), chars.end());

            for (int k = 0; k < indices.size(); k++)
                s[indices[k]] = chars[k];
        }

        return s;
    }
};

