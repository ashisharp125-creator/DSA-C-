// problem 319 
// There are n bulbs that are initially off. You first turn on all the bulbs, then you turn off every second bulb.

// On the third round, you toggle every third bulb (turning on if it's off or turning off if it's on). For the ith round, you toggle every i bulb. For the nth round, you only toggle the last bulb.

// Return the number of bulbs that are on after n rounds.

 

// Example 1:


// Input: n = 3
// Output: 1
// Explanation: At first, the three bulbs are [off, off, off].
// After the first round, the three bulbs are [on, on, on].
// After the second round, the three bulbs are [on, off, on].
// After the third round, the three bulbs are [on, off, off]. 
// So you should return 1 because there is only one bulb is on.
// Example 2:

// Input: n = 0
// Output: 0
// Example 3:

// Input: n = 1
// Output: 1


// --> 1 Approach : tried with creating a vector of size n and initialisng 0 afterwards at 1 iteration replace all 0 with 1 
// and in itertion 2 toogle the every second element and keep the trace 1's in every iteration and so on ..


// ---> Approach 2 : optimised bcz the 1's will be at every perfect square less than or equal to n 
// increasin the counter variable at when i*i<=n 
class Solution {
public:
    int bulbSwitch(int n) {
        int x=0;
        for(long long i=1;i*i<=n;i++)
        {
            x++;
        }
        return x;
        
    }
};