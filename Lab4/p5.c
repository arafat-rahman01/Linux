
#include <stdio.h>
#include <pthread.h>

#define SIZE 5

// Global Array: তিনটি Thread একই Array ব্যবহার করবে
int a[SIZE] = {12, 45, 7, 33, 21};

// তিনটি আলাদা Result রাখার Variable
int sum = 0, min, max;


// Thread 1: Sum বের করবে
void *find_sum(void *arg) {

    // Array-এর সব Number যোগ করবে
    for (int i = 0; i < SIZE; i++)
        sum += a[i];

    // Thread-এর কাজ শেষ
    return NULL;
}


// Thread 2: Minimum Number বের করবে
void *find_min(void *arg) {

    // প্রথম Number-কে আপাতত Minimum ধরা হলো
    min = a[0];

    // দ্বিতীয় Index থেকে Loop শুরু
    for (int i = 1; i < SIZE; i++)

        // বর্তমান Number ছোট হলে Minimum Update হবে
        if (a[i] < min)
            min = a[i];

    // Thread-এর কাজ শেষ
    return NULL;
}


// Thread 3: Maximum Number বের করবে
void *find_max(void *arg) {

    // প্রথম Number-কে আপাতত Maximum ধরা হলো
    max = a[0];

    // দ্বিতীয় Index থেকে Loop শুরু
    for (int i = 1; i < SIZE; i++)

        // বর্তমান Number বড় হলে Maximum Update হবে
        if (a[i] > max)
            max = a[i];

    // Thread-এর কাজ শেষ
    return NULL;
}


int main() {

    // তিনটি Thread-এর ID রাখার Variable
    pthread_t t1, t2, t3;

    // Thread 1 তৈরি: Sum Calculate করবে
    pthread_create(&t1, NULL, find_sum, NULL);

    // Thread 2 তৈরি: Minimum বের করবে
    pthread_create(&t2, NULL, find_min, NULL);

    // Thread 3 তৈরি: Maximum বের করবে
    pthread_create(&t3, NULL, find_max, NULL);

    // Thread 1 শেষ হওয়া পর্যন্ত অপেক্ষা
    pthread_join(t1, NULL);

    // Thread 2 শেষ হওয়া পর্যন্ত অপেক্ষা
    pthread_join(t2, NULL);

    // Thread 3 শেষ হওয়া পর্যন্ত অপেক্ষা
    pthread_join(t3, NULL);

    // তিনটি Result একসাথে Print
    printf("Sum = %d, Min = %d, Max = %d\n", sum, min, max);

    // Program শেষ
    return 0;
}
