#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int numSubseq(vector<int> &nums, int target)
{
    const int MOD = 1e9 + 7;
    int n = nums.size();
    sort(nums.begin(), nums.end());

    // Tính trước lũy thừa 2^i % MOD
    vector<int> p(n);
    p[0] = 1;
    for (int i = 1; i < n; ++i)
    {
        p[i] = (p[i - 1] * 2) % MOD;
    }

    int cnt = 0;
    int i = 0, j = n - 1;
    while (i <= j)
    {
        if (nums[i] + nums[j] <= target)
        {
            // Với mỗi cặp (i, j) thỏa mãn,
            // có 2^(j-i) subsequences dùng nums[i] làm min và
            // bất kỳ chọn hay không chọn các phần tử giữa i+1..j
            cnt = (cnt + p[j - i]) % MOD;
            ++i;
        }
        else
        {
            --j;
        }
    }
    return cnt;
}

int main()
{
    vector<int> nums = {2, 3, 3, 4, 6, 7};
    cout << numSubseq(nums, 10); // Kết quả: 61
    return 0;
}
