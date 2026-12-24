#include<iostream>
#include<string>
#include<vector>

struct Expense{
        std::string description;
        double amount;
        std::string category;
        std::string date;

    };

    void display(const Expense& expense){
        std::cout<<"Description :"<<expense.description<<std::endl;
        std::cout<<"Amount      :"<<expense.amount<<std::endl;
        std::cout<<"Category    :"<<expense.category<<std::endl;
        std::cout<<"Date        :"<<expense.date<<std::endl << std:: endl;
    };

    void displayAll(const std::vector<Expense> & expenses){

        if(expenses.empty()){
            std::cout<<"No expense has been recoreded !\n"<<std::endl;
            return;
        }
        for(const Expense& expense: expenses){
            display(expense);

        }

    };

int main(){
    std::vector<Expense> expenses;

    Expense expense1;
    expense1.description = "Lunch";
    expense1.amount = 450.00;
    expense1.category = "Food";
    expense1.date = "2026-12-23";

    Expense expense2;
    expense2.description = "Bus fare";
    expense2.amount = 120.00;
    expense2.category = "Transport";
    expense2.date = "2026-12-23";

    double total = 0;

    //expenses.push_back(expense1);
    //expenses.push_back(expense2);

    displayAll(expenses);
  

     std::cout<<"----------Expenses of the Student----------"<<std::endl;

     for(int i = 0 ; i < expenses.size(); i ++){
        std::cout<<expenses[i].description<<":" <<expenses[i].amount<<std::endl;
        total += expenses[i].amount;
     }

    
     std::cout<<"--------------------------"<<std::endl;
     std::cout<<"Total Expense :"<< total << std::endl;
     std::cout<<"--------------------------"<<std::endl;

     

   

    return 0;
}