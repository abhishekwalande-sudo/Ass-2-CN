#include <stdio.h> 
int main() {
int
code [8]:
int
s1, s2, 54, error_pos;
printf("--- Hamming Code (7,4) Error Receiver -=-\n\n"):
printf("Enter the received 7-bit codeword (separated by spaces): \n");
printf ("Format: [D7] [D6] [D5] [D4] [D3] [P2] [P1]I\n> ");
for (int i = 7; i >= 1; i--) {
scanf ("%d", &code [i]):
s1
code [1] ^ code[3] ^ code[5] ^ code[7];
s2 =
code [2] ^ code[3] ^ code [6] ^ code[7]:
s4 = code[4] ^ code[5] ^ code[6] ^ code [7];
error_pos = (s4 * 4) + (s2 * 2) + (s1 * 1);
printf("\nSyndrome Bits (S4 S2 S1): %d%d%d\n", 54, s2, s1);
if (error_pos == 0) €
printf"Result: No error detected in transmission! \n"):
} else {
printf("Result: Error detected at bit position %d!\n", error_pos);
code[error_pos] = code[error_pos] ^ 1;
printf"Corrected Codeword: ");
for (int i = 7; i >= 1; i--) {
printf("%d", code[1j);
}
printf("\n");
return 0;
}
