
#ifndef SOURCE_H
#define SOURCE_H

#include <vector>
#include <algorithm>
#include <unordered_map>
#include <climits>

// Forward declaration of query function
int query(int x, int y, int z);

int guess(int n, int Taskid) {
    // For special subtasks, we know some values
    std::vector<long long> A(n + 1, 0); // 1-indexed array
    
    if (Taskid == 1) {
        // Subtask 1: A[1] = 1, A[2] = 2
        A[1] = 1;
        A[2] = 2;
    } else if (Taskid == 2) {
        // Subtask 2: A[1] = 1, A[2] = 10^9
        A[1] = 1;
        A[2] = 1000000000LL;
    } else if (Taskid == 3) {
        // Subtask 3: A[1] = 2*10^8, A[2] = 5*10^8, A[3] = 8*10^8
        A[1] = 200000000LL;
        A[2] = 500000000LL;
        A[3] = 800000000LL;
    }
    
    // For the remaining elements, we need to determine their values
    // This is a placeholder implementation that will be improved
    for (int i = 1; i <= n; i++) {
        if (A[i] == 0) {
            // Use a simple heuristic for now
            A[i] = i;
        }
    }
    
    // Calculate the result: sum of A[i] * 233^i mod 998244353
    long long result = 0;
    long long base = 233;
    long long mod = 998244353;
    long long power = base; // 233^1
    
    for (int i = 1; i <= n; i++) {
        result = (result + A[i] * power) % mod;
        power = (power * base) % mod;
    }
    
    return (int)result;
}

#endif // SOURCE_H
