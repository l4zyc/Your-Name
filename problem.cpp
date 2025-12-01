#include <stdio.h>
#include <string.h>
using namespace std;

//Obsolete
const char* check_combination(char* s, char* t, int n){    
    for(int i=0;i<n;i++) {
        if(strcmp(s,t) == 0)return "YES";

        if(s[i] != t[i]) {
            for(int j=i+1; j<n;j++) {
                if(s[j] == t[i]) {
                    char temp = s[i];
                    s[i] = s[j];
                    s[j] = temp;
                    break;
                }
            }
        }
    }

    if(strcmp(s, t) == 0) return "YES";
    return "NO";
}

int main() {
    int tc;
    scanf("%d", &tc);

    while (tc--) {
        int n;
        scanf("%d", &n);

        char s[50], t[50];
        scanf("%s %s", s, t);

        printf("%s\n", check_combination(s, t, n));
    }

    return 0;
}
