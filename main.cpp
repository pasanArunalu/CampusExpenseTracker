#include<iostream>
#include<string>
#include<vector>
#include<cctype>

struct Expense{
        std::string description;
        double amount;
        std::string category;
        std::string date;

    };

    void display(const Expense& expense){
        std::cout<<"\nDescription :"<<expense.description<<std::endl;
        std::cout<<"Amount      :"<<expense.amount<<std::endl;
        std::cout<<"Category    :"<<expense.category<<std::endl;
        std::cout<<"Date        :"<<expense.date<<std::endl << std:: endl;
    }

    void displayAll(const std::vector<Expense> & expenses){

        if(expenses.empty()){
            std::cout<<"No expense has been recoreded !\n"<<std::endl;
            return;
        }
        for(const Expense& expense: expenses){
            display(expense);

        }
    }

    void addExpense(std::vector<Expense>& expenses){
        Expense newExpense;
        std::cout<<"Enter the description of this expense :";
        std::getline(std::cin, newExpense.description);

        std::cout<<"Enter the amount of this expense :";
        std::cin>>newExpense.amount;

        std::cout<<"Enter the category of this :";
        std::cin.ignore();
        std::getline(std::cin , newExpense.category);

        std::cout<<"Enter the Date :";
        std::getline(std::cin , newExpense.date);

        expenses.push_back(newExpense);




    }

    double calculateTotal(const std::vector<Expense> &expenses){
        double total = 0;
        for(const Expense & expense : expenses){
            total += expense.amount;
        }

        return total;
    };

int main(){
    char iscontinue = 'y';
    std::vector<Expense> expenses;

    while(std::tolower(static_cast<unsigned char>(iscontinue)) == 'y'){
    addExpense(expenses);
    std::cout<<"Do you wish to add more expenses \npress 'Y' or 'y' to continue and 'N' or 'n' to stop :";
    std::cin>>iscontinue;
    std::cin.ignore();
    
    }

    displayAll(expenses);



    double total = calculateTotal(expenses);
     std::cout<<"--------------------------"<<std::endl;
     std::cout<<"Total Expense :"<< total << std::endl;
     std::cout<<"--------------------------"<<std::endl;
     return 0;
}