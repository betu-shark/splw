#include <bits/stdc++.h>
using namespace std;
 
int find(int x, vector<int>& parent) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x], parent);
}
 
int main() {
    int n, m;
    cin >> n >> m;
 
    vector<int> parent(n+1);
    vector<int> size(n+1,1);
    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }
 
    int components = n;
    int maxSize = 1;
 
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
 
        int rootA = find(a, parent);
        int rootB = find(b, parent);
 
        if (rootA != rootB) {
            if (size[rootA] < size[rootB]) {
                parent[rootA] = rootB;
                size[rootB] += size[rootA];
            }
            else {
                parent[rootB] = rootA;
                size[rootA] += size[rootB];
            }
 
            components--;
            maxSize = max(maxSize, size[find(a, parent)]);
        }  
        cout << components << " " << maxSize << endl;
    }
 
    return 0;
}
