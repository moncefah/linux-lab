#include <stdio.h>
#include <string.h>
#include <netinet/ip.h>
#include <netinet/ip_icmp.h>
#include <arpa/inet.h>

void display(char * buffer, int length){

    const int TABLE_LEN = 16;


    int current = 0;
    int next = 1;
  
    while(length > 0){
        if(current % TABLE_LEN == 0){
            printf("\n");
        }
        if(length != 1){
          printf("%02x%02x ",(unsigned char)buffer[current], (unsigned char)buffer[next]);
          current+=2;
          next+=2;
          length-=2;
        }
        else{
          printf("%x ",(unsigned char)buffer[current] );
          current++;
          next++;
          length--;
        }
    }
    printf("\nsize = %d \n", current );

  
}

int main() {
    char buffer[] = "123456789123456789";  
    int buffer_size = sizeof(buffer) - 1;
    display(buffer, buffer_size);
    struct ip ip = {0};
    return 0;
}
