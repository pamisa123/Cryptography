#include <stdio.h>

// Calculate (base^exp) % mod
int power_mod(int base, int exp, int mod) {
    int result = 1;
    for (int i = 0; i < exp; i++) {
        result = (result * base) % mod;
    }
    return result;
}

int main() {
    int p, g;
    int a, b;

    // Step 1: Public values agreed by both
    printf("Enter prime number (p): ");
    scanf("%d", &p);
    printf("Enter primitive root (g): ");
    scanf("%d", &g);

    // Step 2: Private keys chosen by Alice and Bob
    printf("\nEnter User A's private key: ");
    scanf("%d", &a);
    printf("Enter User B's private key: ");
    scanf("%d", &b);

    // Step 3: Calculate public keys
    int A = power_mod(g, a, p);  // AlicUser A's public key
    int B = power_mod(g, b, p);  // Bob's public key

    printf("\n--- Public Keys Shared Over Network ---\n");
    printf("User A's public key A = %d^%d mod %d = %d\n", g, a, p, A);
    printf("User B's public key B = %d^%d mod %d = %d\n", g, b, p, B);

    // Step 4: Calculate shared secret
    int User_A_secret = power_mod(B, a, p);  // Alice computes B^a mod p
    int User_B_secret   = power_mod(A, b, p);  // Bob computes A^b mod p

    printf("\n--- Shared Secret Calculation ---\n");
    printf("User A computes: B^a mod p = %d^%d mod %d = %d\n", B, a, p, User_A_secret);
    printf("User B computes: A^b mod p = %d^%d mod %d = %d\n", A, b, p, User_B_secret);

    if (User_A_secret == User_B_secret)
        printf("\nShared secret key = %d (Both User A and User B's got the same key!)\n", User_A_secret);
    else
        printf("\nSomething went wrong!\n");

    return 0;
}
