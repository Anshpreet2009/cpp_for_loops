#include <iostream>

int main(){
    // A for loop is a much more advanced version of a while or a do while loop
    // Here's the usual format of a for loop:
    // for(initialisation;  condition;  update){function}
    // In the initialisation statement, we usually declare an index(conventionally, the 'i' letter)
    // In the condition statement, we write a condition and until that condition is true, the loop plays on
    // In the update statement, we write what we need to do after every loop
    // Here's an example:

    for(int i = 1; i <= 10; i++){
        std::cout << i << '\n';
    }

    std::cout << "HAPPY NEW YEAR!\n";

    // There are many overlaps over the use-case of a for/while loop
    // for loops tend to be better if you want to run a code, a finite number of times
    // Although, for loops can run infinitely too

    return 0;
}

