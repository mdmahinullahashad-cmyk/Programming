#include <stdio.h>
#include <string.h>
#define MAX 200005
int pref[26][MAX];
int main(){
    int T;
    scanf("%d", &T);
    while(T--){
        int n;
        char s[MAX];
        scanf("%d", &n);
        scanf("%s", s);
        // Build prefix frequency
        for(int c = 0; c < 26; c++){
            pref[c][0] = 0;
            for(int i = 0; i < n; i++){
                pref[c][i + 1] = pref[c][i]
                    + (s[i] - 'a' == c);
            }
        }
        int ok = 1;
        // Check all length-3 substrings
        for(int i = 1; i < n - 1; i++){
            int c = s[i] - 'a';
            int cnt = pref[c][i + 2] - pref[c][i - 1];
            if(cnt < 2){
                ok = 0;
                break;
            }
        }
        // Check the largest odd substring
        // centered at every position
        if(ok){
            for(int i = 0; i < n; i++){
                int r = i;
                if(n - 1 - i < r)
                    r = n - 1 - i;
                int c = s[i] - 'a';
                int cnt = pref[c][i + r + 1]
                        - pref[c][i - r];
                if(cnt < r + 1){
                    ok = 0;
                    break;
                }
            }
        }
        if(ok)
            printf("YES\n");
        else
            printf("NO\n");
    }
    return 0;
}