#include <stdio.h>
int main() {
    int n, i, count = 0;
    printf("Enter N: ");
    scanf("%d", &n);
    char a[n];
    for (i = 0; i < n; i++) {
        scanf("%c", &a[i]);
        char ch= a[i];
        if(ch=='a'||ch=='A'||ch=='e'||ch=='E'||ch=='i'||ch=='I'||ch=='o'||ch=='O'||ch=='u'||ch=='U')
        {
            count++;
        }
    }
    printf("Count: %d\n",count);
}
