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
    Expense expense2;
    expenses.push_back(expense1);
    expenses.push_back(expense2);


    double total = 0;

    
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