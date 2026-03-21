#include <stdio.h>

// Function to compute (base^exp) % mod
long long power(long long base, long long exp, long long mod) {
    long long result = 1;
    base = base % mod;

    while (exp > 0) {
        if (exp % 2 == 1)
            result = (result * base) % mod;

        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

// Function to compute modular inverse using Fermat's little theorem
long long modInverse(long long a, long long p) {
    return power(a, p - 2, p);  // valid since p is prime
}

int main() {
    long long p, g, x, y;
    long long k, M, c1, c2, decrypted;

    // Input parameters
    printf("Enter a large prime number p: ");
    scanf("%lld", &p);

    printf("Enter primitive root g of p: ");
    scanf("%lld", &g);

    printf("Enter private key x (1 < x < p-1): ");
    scanf("%lld", &x);

    // Compute public key
    y = power(g, x, p);
    printf("Public key y = %lld\n", y);

    // Encryption
    printf("\nEnter message M (< p): ");
    scanf("%lld", &M);

    printf("Enter random number k (1 < k < p-1): ");
    scanf("%lld", &k);

    c1 = power(g, k, p);
    c2 = (M * power(y, k, p)) % p;

    printf("Encrypted ciphertext: (c1=%lld, c2=%lld)\n", c1, c2);

    // Decryption
    long long s = power(c1, x, p);
    long long s_inv = modInverse(s, p);
    decrypted = (c2 * s_inv) % p;

    printf("Decrypted message = %lld\n", decrypted);

    return 0;
}