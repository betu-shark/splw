class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {

        vector<long long> price_original(n, pow(2,62));
        vector<long long> price_new(n, pow(2,62));

        price_original[src] = 0;

        for (int i = 0; i <= k; i++) {

            for (int k = 0; k < n; k++) {
                price_new[k] = price_original[k];
            }

            for (int j = 0; j < flights.size(); j++) {

                int start = flights[j][0];
                int end = flights[j][1];
                int cost = flights[j][2];

                if (price_original[start] != pow(2,62)) {
                    price_new[end] = min(price_new[end], price_original[start] + cost);
                }
            }

            for (int l = 0; l < n; l++) {
                price_original[l] = price_new[l];
            }
        }

        if (price_original[dst] == pow(2,62)) return -1;

        return price_original[dst];
    }
};
