//Program:    Calculate the profit a movie theater makes after has its cut of the sale.
//Prosess:    The program takes the ammount of adult and kids tickets sold to find how much money was made. The program calculates 80% of the total as the movie theater profit. Then the total profit and the movie theater profit is subtracted to find the distributor cut of the pay.
//Results:    The total money made is $5377.25. The theater profit is $4301.80 so the distributor cut is $1075.45. 
// 
//Class:      CS2010
//Section:    1005
//Term:       Fall2024
//Author:     Austin Fathbruckner Programming Fundamentals 10:30
//Program 1,  FathbrucknerA_prm1.cpp,  September 16th 2024 
//Reflection: I found this project quite simple to put togeater. I struggled at first because I forgot that characters had to be declared as string and that was causing issues inputting data. I also had to think for a bit to figure out how to find the remaining 20% only using subtraction but I eventually figured it out.  
//
#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

int main (){

    const double PERCENT_PROFIT = 0.80; //double is used to declare a number vairable that has a decimal
    double kidPrice = 7.75;
    double adultPrice = 11.50;
    double totalProfit;
    double movieProfit;
    double distProfit;
    string movieName; //string is used to delcare a variable that has characters
    int numKids; //int is used to declare a number without a decimal
    int numAdults;

    cout << "Enter the movie title: "; //cout prints a statement 
    cin >> movieName; //cin records the input and stores the variable at its int
    cout << "How many adult tickets were sold: ";
    cin >> numAdults;
    cout << "How many children's tickets were sold: ";
    cin >> numKids;

    totalProfit = (numAdults * adultPrice) + (numKids * kidPrice); //The total profit is found by mutlipying the ticket price by the ammount of tickets sold then adding both adult and kids togeater
    movieProfit = totalProfit * PERCENT_PROFIT; //This statement finds the movie theater profit by multiplying 0.80 by the total to find 80%
    distProfit = totalProfit - movieProfit; //This statement find the final 20% by subtracing total by movie profit

    cout << setprecision(2) << fixed; // sets final numbers to have two number behind every number even if its zero

    cout << "Gross Ticket Sales for " << "'" << movieName << "'" << ": " << "$" << totalProfit << endl; //prints final statements 
    cout << "Theater Net Profit: " << "$" << movieProfit << endl;
    cout << "Ammount Paid to Distributor: " << "$" << distProfit << endl;


    return 0;
}