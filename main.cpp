#include <iostream>
#include <cmath>
using namespace std;

// Question 1
// Pension Fund Calculation Program 

int main(){
    // Declaring Employee and Employer contribution rate
    const float employee_rate = 0.075;
    const float employer_rate = 0.13;

    // Declaring employee and eployer variables that has to  be calculated
    float employee_pension_fund;
    float employer_pension_fund;

    // for addtional purposes i declare these variable for someone who will love to know the total and yearly
    // contribution to their pension fund
    float monthly_total_pension_fund;
    float annual_total_pension_fund;

    // Declaration of the amount they earn per month

    float salary;
    
    //  The user entering the amount as a form of salary they earn per month
    cout << "Enter your yearly salary:\n";
    cin >> salary;

    // Calclulations for employee and employer pension  contribution 
    employee_pension_fund = (salary * employee_rate);
    employer_pension_fund = (salary * employer_rate);

    // // Calclulations for total yearly and monthly for employee and employer pension contribution 
    monthly_total_pension_fund = employee_pension_fund + employer_pension_fund;
    annual_total_pension_fund = 12 * (monthly_total_pension_fund);


    //  This is to make sure that we have 2 numbers after the cdecimal point
    cout.setf(ios::fixed);
    cout.setf(ios::showpoint);
    cout.precision(2);

    // Displaying the results of the employer and empleyee contribution per month
    cout << "The employee pension fund contribution is R" << employee_pension_fund << endl;
    cout << "The employer pension fund contribution is R" << employer_pension_fund << endl;

    cout << "Your total monthly and yearly pension fund contribution is R" 
         <<  monthly_total_pension_fund
         << " and R"
         << annual_total_pension_fund << endl;

    return 0;

}


// Question 2

// int main(){
//     const float TaxRate_1= 0.10, TaxRate_2 = 0.15,  TaxRate_3 = 0.20, TaxRate_4 = 0.25;
//     float Yearly_income, yearly_income_tax;
//     float income_1, income_2;
//     int status ;
 
//     cout << "Enter filing status\n"
//          << "1=Single\n"
//          << "2=Married Joint\n"
//          << "3=Married Separate\n"
//          << "4=Widow\n";
//     cin >> status;

//     switch(status){
//         // Single
//         case 1: 
//               cout << "Enter yearly income: R";
//               cin >>Yearly_income ;

//             if(Yearly_income <= 250000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_1 );
//                 cout << "The income tax for the year is: R"
//                 << yearly_income_tax << endl;
//             }
//             else if(Yearly_income > 250000 && Yearly_income <= 500000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_2 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             else if(Yearly_income>500000 && Yearly_income<= 1000000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_3 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             else{
//                 yearly_income_tax = (Yearly_income * TaxRate_4 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             break;
//         case 2:
//               // Married Join
//               cout << "Enter income for person 1: R";
//               cin >> income_1;
//               cout << "Enter income for person 2: R";
//               cin >> income_2;

//               Yearly_income = income_1 + income_2;

//               if(Yearly_income <= 250000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_1 );
//                 cout << "The income tax for the year is: R"
//                 << yearly_income_tax << endl;
//                 }
//             else if(Yearly_income > 250000 && Yearly_income <= 500000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_2 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             else if(Yearly_income>500000 && Yearly_income<= 1000000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_3 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             else{
//                 yearly_income_tax = (Yearly_income * TaxRate_4 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//                 break;
//         case 3:
//             // Married Separate
//             cout << "Enter income for person 1: R";
//             cin >> income_1;
 
//             if(income_1 <= 250000 ){
//                 yearly_income_tax = (income_1 * TaxRate_1 );
//                 cout << "Tax for person 1: R1"
//                 << yearly_income_tax << endl;
//             }
//             else if(income_1 > 250000 && income_1 <= 500000 ){
//                 yearly_income_tax = (income_1 * TaxRate_2 );
//                     cout << "Tax for person 1: R"
//                         << yearly_income_tax << endl;
//             }
//             else if(income_1>500000 && income_1<= 1000000 ){
//                 yearly_income_tax = (income_1 * TaxRate_3 );
//                     cout << "Tax for person 1"
//                         << yearly_income_tax << endl;
//             }
//             else{
//                 yearly_income_tax = (income_1 * TaxRate_4 );
//                     cout << "Tax for person 1: R"
//                         << yearly_income_tax << endl;
//             }
//             cout << "Enter income for person 2: R";
//             cin >> income_2;

//             if(income_2<= 250000 ){
//                 yearly_income_tax = (income_2 * TaxRate_1 );
//                 cout << "Tax for person 2: R"
//                 << yearly_income_tax << endl;
//             }
//             else if(income_2 > 250000 && income_2 <= 500000 ){
//                 yearly_income_tax = (income_2 * TaxRate_2 );
//                     cout << "Tax for person 2: R"
//                         << yearly_income_tax << endl;
//             }
//             else if(income_2>500000 && income_2<= 1000000 ){
//                 yearly_income_tax = (income_2 * TaxRate_3 );
//                     cout << "Tax for person 2: R"
//                         << yearly_income_tax << endl;
//             }
//             else{
//                 yearly_income_tax = (income_2 * TaxRate_4 );
//                     cout << "Tax for person 2: R"
//                         << yearly_income_tax << endl;
//             }
//             break;
//         case 4:
//              // Widow
//             cout << "Enter yearly income: R";
//             cin >> Yearly_income;
//             Yearly_income -= 100000;

//             if(Yearly_income <= 250000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_1 );
//                 cout << "The income tax for the year is: R"
//                 << yearly_income_tax << endl;
//             }
//             else if(Yearly_income > 250000 && Yearly_income <= 500000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_2 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             else if(Yearly_income>500000 && Yearly_income<= 1000000 ){
//                 yearly_income_tax = (Yearly_income * TaxRate_3 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             else{
//                 yearly_income_tax = (Yearly_income * TaxRate_4 );
//                     cout << "The income tax for the year is: R"
//                         << yearly_income_tax << endl;
//             }
//             break;

              
//     }
//     return 0;
// }
