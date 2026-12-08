
class Solution {
public:
    vector<int> cum;
    int total;

    Solution(vector<int>& w) {
        cum.resize(w.size());

        cum[0] = w[0];

        for (int i = 1; i < w.size(); i++) {
            cum[i] = cum[i - 1] + w[i];
        }

        total = cum.back();
    }

    int pickIndex() {
        int x = rand() % total + 1;

        int l = 0, r = cum.size() - 1;

        while (l < r) {
            int mid = l + (r - l) / 2;

            if (cum[mid] >= x) {
                r = mid;
            } else {
                l = mid + 1;
            }
        }

        return l;
    }
};
