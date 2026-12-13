// Title: Flower Planting With No Adjacent
            // Difficulty: Medium
            // Language: C++
            // Link: https://leetcode.com/problems/flower-planting-with-no-adjacent/

        for (int i = 0; i < n; i++) {

            bool used[5] = {false};

            // Check colors of already-colored neighbours
            for (auto v : adj[i]) {
                if (color[v] != 0) {
                    used[color[v]] = true;
                }
            }

            // Assign first available flower type
            for (int c = 1; c <= 4; c++) {
                if (!used[c]) {
                    color[i] = c;
                    break;
                }
            }
        }

