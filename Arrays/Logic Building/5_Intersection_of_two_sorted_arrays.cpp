// Given two sorted arrays, nums1 and nums2, return an array containing the intersection of these two arrays. Each element in the result must appear as many times as it appears in both arrays; that is, if an element appears x times in nums1 and y times in nums2, it should appear min(x, y) times in the result.
// The intersection of two arrays is an array where all values are present in both arrays. Since both input arrays are sorted, the resulting intersection array should also be in sorted order.


#include <bits/stdc++.h>
using namespace std;

vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
    int i = 0, j = 0;

    vector<int> result;

    while (i < nums1.size() && j < nums2.size()) {
        if (nums1[i] == nums2[j]) {
            result.push_back(nums1[i]);
            i++;
            j++;
        }
        else if (nums1[i] < nums2[j]) {
            i++;
        }
        else {
            j++;
        }
    }

    return result;
}

int main() {
    vector<int> nums1 = {1, 2, 2, 3, 4, 5};
    vector<int> nums2 = {2, 2, 3, 4, 4, 6};

    vector<int> result = intersection(nums1, nums2);

    cout << "Intersection: ";

    for (int num : result) {
        cout << num << " ";
    }

    return 0;
}
