  #include <stdio.h>                                                        
  #include <stdlib.h>                                                                                                                                     
                                                                                                                                                          
  int main() {
      int capacity = 4;                                                                                                                                   
      int size = 0;                                                                                                                                       
      int *arr = malloc(capacity * sizeof(int));
                                                                                                                                                          
      // Add elements, doubling capacity when full                                                                                                        
      for (int i = 1; i <= 8; i++) {
          if (size == capacity) {                                                                                                                         
              capacity *= 2;                            
              //arr = realloc(arr, capacity * sizeof(int));                                                                                                 
          }                                             
          arr[size++] = i * 10;
      }                                                                                                                                                   
   
      // Print contents                                                                                                                                   
      for (int i = 0; i < size; i++) {                  
          printf("%d ", arr[i]);
      }
      printf("\n");
                                                                                                                                                          
      free(arr);
      return 0;                                                                                                                                           
  }                                                     
