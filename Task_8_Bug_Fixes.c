/* scoop_bug.c - Scoop Counter, PixelForge Apps for Scoop Stop (PRACTICE)
SIX planted errors: 4 syntax, 4 logic, 4 runtime. Name/Reg/Date:______*/
#include <stdio.h>
#define NUM_ITEMS 5
#define VAT_RATE 0.05
#define LOYALTY_RATE 0.15
#define LOYALTY_MIN 40.0
#define MAX_QTY 6
const char *names[NUM_ITEMS] = {"Single scoop","Double scoop","Milkshake",
"Waffle cone","Bottled water"};
const float prices[NUM_ITEMS] = {8.00, 14.00, 16.50, 3.00, 2.00};

/* Show the numbered menu (S1) */
int print_menu(void) {
    for (int i = 0; i < NUM_ITEMS; i++) {
     printf("%d %-14s AED %5.2f\n", i + 1, names[i], prices[i]);
} return 0;
}2

/* Read a quantity 1 to MAX_QTY; returns 0 if invalid (S5) */
int read_qty(void) {
int qty;
printf("Quantity (1-%d): ", MAX_QTY);
if (scanf("%d", &qty) != 1 || qty < 1 || qty > MAX_QTY) {
printf("Invalid quantity.\n");
return 0;
}
return qty;
}

/* Take items until 0 is entered; returns the subtotal (S2, S5) */
float take_order(void) {
int choice = -1;
float subtotal = 0.0;
while (choice != 0) {
printf("Item (1-%d, 0 to finish): ", NUM_ITEMS);
if (scanf("%d", &choice) != 1) break;
if (choice >= 1 && choice <= NUM_ITEMS) {
subtotal += prices[choice - 1] * read_qty();
} else if (choice != 0) {
printf("Invalid choice.\n");
}
}
return subtotal;

}
/* Loyalty discount, then VAT, then the bill (S3, S4) */
int main(void) {
float subtotal, discount = 0.0, vat, total; char card;
print_menu();
subtotal = take_order();
printf("Loyalty card (y/n)? ");
scanf("%c", &card);
if (subtotal >= LOYALTY_MIN) {
if (card = 'y') discount = subtotal * LOYALTY_RATE;
}
vat = (subtotal - discount) * VAT_RATE;
total = subtotal - discount + vat;
printf("Loyalty card: %s\n", card);
printf("Subtotal AED %.2f\nDiscount AED %.2f\n", subtotal, discount);
printf("VAT AED %.2f\nTotal AED %.2f\n", vat, total);
return 0;
}
