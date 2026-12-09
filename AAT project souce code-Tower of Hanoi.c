#include <stdio.h>
void towerOfHanoi(int n, char source, char auxiliary, char destination) {
if (n == 1) {
printf("Move disk 1 from %c to %c\n", source, destination);
return;
}
// Move n - 1 disks from source to auxiliary using destination
towerOfHanoi (n - 1, source, destination, auxiliary);
// Move the nth (largest) disk from source to destination
printf("Move disk %d from %c to %c\n", n, source, destination);
// Move n - 1 disks from auxiliary to destination using source
towerOfHanoi (n - 1, auxiliary, source, destination);
}
int main(void) {
int n;
printf("Enter the number of disks: ");
if (scanf("%d", &n) != 1 || n < 1)
{
printf("Please enter a valid positive integer (1 or greater).\n");
return 1;
}
printf("\nTower of Hanoi solution for %d disks:\n\n", n);
towerOfHanoi(n, 'A', 'B', 'C');
return 0;
}
