#include <stdio.h>
#include <stdlib.h>
#include <pthread.h>

// Thread Function: Factorial Calculate করবে
void *factorial(void *arg) {

    // Main Thread থেকে পাঠানো Number গ্রহণ
    int n = *(int *)arg;

    // Result রাখার জন্য Dynamic Memory Allocate
    long *result = malloc(sizeof(long));

    // Factorial-এর Initial Value 1
    *result = 1;

    // 2 থেকে n পর্যন্ত Loop চালানো
    for (int i = 2; i <= n; i++)

        // প্রতিবার আগের Result-এর সাথে i গুণ
        *result *= i;

    // Result-এর Address Main Thread-কে পাঠানো
    pthread_exit(result);
}

int main() {

    // Thread ID রাখার Variable
    pthread_t tid;

    // Factorial Calculate করার Number
    int n = 5;

    // Result-এর Address রাখার Pointer
    long *res;

    // New Thread তৈরি এবং n-এর Address পাঠানো
    pthread_create(&tid, NULL, factorial, &n);

    // Thread শেষ হওয়া পর্যন্ত অপেক্ষা এবং Result গ্রহণ
    pthread_join(tid, (void **)&res);

    // Main Thread Result Print করবে
    printf("Factorial of %d = %ld\n", n, *res);

    // Allocated Memory Release
    free(res);

    // Program শেষ
    return 0;
}
