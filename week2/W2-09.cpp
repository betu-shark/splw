#include <bits/stdc++.h>
using namespace std;

int find(int x, vector<int>& parent) {
    if (parent[x] == x) return x;
    return parent[x] = find(parent[x], parent);
}

void unite(int rootA, int rootB, vector<int>& parent, vector<int>& size) {
    if (size[rootA] < size[rootB]) {
        parent[rootA] = rootB;
        size[rootB] += size[rootA];
    }
    else {
        parent[rootB] = rootA;
        size[rootA] += size[rootB];
    }
}

void mergeSort(vector<vector<int>>& edges, int start, int end) {
    if (start >= end) return;
    int mid = start + (end-start)/2;
    mergeSort(edges, start, mid);
    mergeSort(edges, mid+1, end);
    vector<vector<int>> temp;
    int i = start;
    int j = mid + 1;
    while (i <= mid && j <= end) {
        if (edges[i][2] <= edges[j][2]) {
            temp.push_back(edges[i]);
            i++;
        }
        else {
            temp.push_back(edges[j]);
            j++;
        }
    }
    while (i <= mid) {
        temp.push_back(edges[i]);
        i++;
    }

    while (j <= end) {
        temp.push_back(edges[j]);
        j++;
    }

    for (int k = start; k <= end; k++) {
        edges[k] = temp[k-start];
    }
}

int main() {
    int n, m;
    cin >> n >> m;

    vector<vector<int>> edges(m, vector<int>(3));

    for (int i = 0; i < m; i++) {
        cin >> edges[i][0] >> edges[i][1] >> edges[i][2];
    }

    mergeSort(edges, 0, m-1);

    vector<int> parent(n+1);
    vector<int> size(n+1, 1);

    for (int i = 1; i <= n; i++) {
        parent[i] = i;
    }

    long long ans = 0;

    for (int i = 0; i < m; i++) {
        int a = edges[i][0];
        int b = edges[i][1];
        int c = edges[i][2];

        int rootA = find(a, parent);
        int rootB = find(b, parent);

        if (rootA == rootB) {
            if (c > 0) ans += c;
        }
        else {
            unite(rootA, rootB, parent, size);
        }
    }

    cout << ans << endl;

    return 0;
}
