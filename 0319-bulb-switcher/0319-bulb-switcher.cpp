class Solution {
public:
    int bulbSwitch(int n) {
        return sqrt(n);
    }
};
/*1. Toggles = DivisorsIn round $i$, you toggle every $i$-th bulb (bulbs $i, 2i, 3i, \dots$). That means bulb $k$ is toggled in round $i$ if and only if $i$ divides $k$.So the total number of times bulb $k$ is toggled is simply the number of divisors (factors) of $k$.2. Divisors Almost Always Come in PairsFor most numbers, every divisor $a$ has a distinct partner $b$ such that $a \times b = k$.Example (Bulb 12): Its divisors pair up as $(1, 12)$, $(2, 6)$, and $(3, 4)$.Round 1 turns it ON, round 12 turns it OFF. Round 2 turns it ON, round 6 turns it OFF. Every toggle gets canceled out by its partner, leaving an even number of toggles → OFF.3. The Only Exception: Perfect SquaresWhen $k$ is a perfect square, one divisor pairs with itself ($\sqrt{k} \times \sqrt{k} = k$). Because there is only one round $\sqrt{k}$, that toggle has no partner to cancel it out.Example (Bulb 9): Its pairs are $(1, 9)$ and $(3, 3)$. The distinct divisors are $1, 3, 9$ — an odd count (3 toggles) → ON.*/