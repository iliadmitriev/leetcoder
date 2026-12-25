class Solution {
public:
    /**
     * @brief Calculates the number of different bulb combinations after `presses` operations.
     *
     * Possible changes:
     * 1. Flip all states (XOR with 0xFF...)
     * 2. Flip only even 2, 4, 6 (XOR with 0xAA...)
     * 3. Flip only odd 1, 3, 5 (XOR with 0x55...)
     * 4. Flip every third 1, 4, 7 (XOR with 0x249...)
     *
     * Idea:
     * 1. Only the first 3 bulbs matter (every other bulb repeats after them).
     * 2. All operations are commutative (XOR).
     * 3. There are only 8 possible states for 3 bulbs:
     *    1(000), 42(001), 3(010), 4(011), 41(100), 2(101), 43(110), (111)
     * 4. Operations are interchangeable:
     *    _ == 11, 1 == 23, 2 == 13, 3 == 12
     *
     * @param n Number of bulbs
     * @param presses Number of switch pushes
     * @return Number of possible bulb combinations
     */
    int flipLights(int n, int presses) {
        // Base case: if we can't switch states, only the initial state exists
        if (presses == 0) {
            return 1;
        }

        // Only 1 bulb: any positive number of presses toggles between 'on' and 'off'
        if (n == 1) {
            return 2;
        }

        // 2 bulbs: 1 press gives 3 states; >1 presses gives all 4 states
        if (n == 2) {
            return (presses == 1) ? 3 : 4;
        }

        // 3 or more bulbs:
        switch (presses) {
            case 1:  return 4;
            case 2:  return 7;
            default: return 8;
        }
    }
};
