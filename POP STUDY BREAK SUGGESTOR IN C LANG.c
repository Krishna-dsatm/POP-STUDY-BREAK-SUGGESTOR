#include <stdio.h> 
/* Helper function: maps total study minutes to a recommended break duration */
int break_for_length(int total_mins) {
    int tier;
    if (total_mins <= 90) {
        tier = 1; /* Short session */
    } else if (total_mins <= 180) {
        tier = 2; /* Medium session */
    } else {
        tier = 3; /* Long session */
    }
    switch (tier) {
        case 1:  return 5;   //5-minute break
        case 2:  return 10;  //10-minute break
        default: return 15;  //15-minute break
    }
}
int main() {
    int hrs, mins, total;
    int block = 40, breaks, each_break; // 40-minute focus
    printf("Enter hours and minutes [hr min]: ");
    scanf("%d %d", &hrs, &mins);
    total = hrs * 60 + mins; // Convert hours + minutes into a single minute count
    if (total <= 0) { // Reject zero / negative durations
        printf("Invalid duration.\n");
        return 0;
    }
    /* Function call: computes the per-break length for this total duration */
    each_break = break_for_length(total);
    // (total - 1) / block avoids counting an extra break after the final chunk
    breaks = (total - 1) / block;
    if (breaks == 0) {
        printf("No break needed for %d mins.\n", total);
    } else {
        printf("Breaks needed between each session to concentrate: %d\n", breaks);
        printf("Each break: %d min \n(Total break: %d min)\n", each_break, breaks * each_break);
    }
    return 0;
}
