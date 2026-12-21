class Solution {
public:
    int countTriplets(vector<int>& arr) {
        // method 1 O(n ^ 3)

        // int count = 0, n = arr.size();
        // for(int i = 0; i < n - 1; i++) {
        //     int a = 0;
        //     for(int j = i + 1; j < n; j++) {
        //         a ^= arr[j - 1];
        //         int b = 0;
        //         for(int k = j; k < n; k++) {
        //             b ^= arr[k];
        //             if(a == b) count++;
        //         }
        //     }
        // }
        // return count;

        // method 2 O(n ^ 2)

        // int count = 0;
        // vector<int> pref(arr.begin(), arr.end());
        // pref.insert(pref.begin(), 0);
        // int n = pref.size();
        // for(int i = 1; i < n; i++) pref[i] ^= pref[i - 1];
        // for(int i = 0; i < n; i++) {
        //     for(int j = i + 1; j < n; j++) {
        //         if(pref[i] == pref[j]) count += j - i - 1;
        //     }
        // }
        // return count;

        // method 3 Fastest O(n ^ 2) space optimized:

        int count = 0, n = arr.size();
        for(int i = 0; i < n; i++) {
            int res = 0;
            for(int j = i; j < n; j++) {
                res ^= arr[j];
                if(res == 0) count += j - i;
            }
        }
        return count;
    }
};