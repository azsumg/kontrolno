#include <stdio.h>
#include <string.h>
#include <openssl/sha.h>
int main(){
    const char *target_hex = "9f86d081884c7d659a2feaa0c55ad015a3bf4f1b2b0b822cd15d6c15b0f00a08";
    unsigned char
    hash[SHA256_DIGEST_LENGTH];
    char attempt[4] = {0};
    char hex_out[65];
    printf("parola..\n");
    for (char c1 = 'A' ; c1 <= 'Z'; c1++){
        for (char c2 = 'A'; c2 <= 'Z'; c2++) {
            for (char c3 = 'A'; c3 <= 'Z'; c3++) {
                attempt[0] = c1;
                attempt[1] = c2;
                attempt[2] = c3;
                SHA256((unsigned char *)attempt, 3, hash);
                
        }
        for (int i = 0; i < 32; i++){
            sprintf(&hex_out
                [i*2], "%02x", hash[i]);
        }
        if (strcmp(hex_out, target_hex) == 0){
            printf("\n namerena parola: %s\n", attempt);
            
            return 0;
        }
    }

  }
  printf("\n parolata ne beshe namerena: \n");
  return 0;
}

