int outer = 10;
int main(){
    int inner = 25;       // lives only inside { }
    outer = outer + inner;
    printf("%d\n", inner); // OK: 25

    return 0;
}
printf("%d", inner);   // COMPILE ERROR!
printf("%d\n", outer);    // OK: 35

int sum(){

}

int mul(){
    
}