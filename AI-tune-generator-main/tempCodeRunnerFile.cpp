#include <iostream>
using namespacce std;
int main(){
    int i,j,var='A';
    for(i=5;i>=1;i--){
        for(j=0;j<i;j++){
            print("%c",(var+j));
        }
        print("\n");
    }
    return 0;
}