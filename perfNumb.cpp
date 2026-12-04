// Copyright (c) 2026 Kaylee R All rights reserved.
// .
// Created by: Kaylee R
// Date: 24,11,2026
// This program a loop
// to find the perfect numbers in a range given by the user

#include<iostream>
#include<string>

int main() {
    // declare varibales
    int userInt1, userInt2, temp, count, counter, divisorSum, divider;
    std::string userNum1, userNum2;
    float userFl1, userFl2;
    count = 0;

    // greet user
    std::cout <<"Welcome! Let us find perfect numbers!\n";

    // get user input for number range
    std::cout <<"Enter the first number: ";
    std::cin >> userNum1;

    std::cout <<"Enter the second number: ";
    std::cin >> userNum2;

    // check if user input is valid
    try {
        userInt1 = std::stoi(userNum1);
        userFl1 = std::stof(userNum1);

        userInt2 = std::stoi(userNum2);
        userFl2 = std::stof(userNum2);

        if (userInt1 != userFl1 || userInt2 != userFl2) {
            std::cout <<"Integer inputs must be whole numbers\n";
        } else if (userInt1 <= 0 || userInt2 <= 0) {
            std::cout <<"Integer inputs must be positive whole numbers\n";
        } else {
            if (userInt1 > userInt2) {
                temp = userInt1;
                userInt1 = userInt2;
                userInt2 = temp;
            }
            std::cout <<"The perfect numbers between " <<userInt1 <<" and ";
                std::cout <<userInt2 <<" are: ";
            for (counter = userInt1 + 1; counter < userInt2; counter++) {
                divisorSum = 0;
                for (divider = 1; divider < counter; divider++) {
                    if (counter % divider == 0) {
                        divisorSum = divisorSum + divider;
                }
            }
            if (divisorSum == counter) {
                if (count > 0) {
                    std::cout <<", ";
                }
                std::cout << counter;
                count = count + 1;
            }
        }
        std::cout << "\n";

        if (count == 0) {
            std::cout <<"There are no perfect numbers between";
            std::cout <<userInt1 <<" and ";
            std::cout <<userInt2;
        }
    }
    }catch (std::invalid_argument) {
        std::cout <<"Integer inputs must be whole numbers\n";
    }
}
