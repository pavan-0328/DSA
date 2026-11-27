/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <iostream>
#include <bits/stdc++.h>

using namespace std;

//core battery class
class Battery{
    
    protected: 
        float percentage;
        int cellCount;
        float cellVoltage = 3.3;
        
        
    public:
        Battery(float percentage, int cellCount){
            if(percentage >= 0 && percentage <= 100 && cellCount >= 1){
                this->percentage = percentage;
                this->cellCount = cellCount;
               
            }
            else{
                std::cout << "Percentage out of bound\n";
            }
        }
        virtual void getInfo() = 0;
        virtual void getPercentage() = 0;
        virtual void charge(float chargePercent) = 0;
        virtual void setCellCount(int cellCount) = 0;
        void discharge(float percentage){
            this->percentage -= percentage;
            if(this->percentage < 0) this->percentage = 0;
            
        }
        void getVoltage() const{
            std::cout << "Voltage: " << this->cellCount * this->cellVoltage * this->percentage/100 << std::endl;
        }
        
        static void getInfo(Battery *b){
            b->getInfo();
        }
        
        virtual ~Battery() = default;
        
        
};


//we have 2 main types of battery LiPo & LiIon
class LiPo_cell:public Battery{
    
    public:
        LiPo_cell(float percentage, int cellCount):Battery(percentage,cellCount){
            this->cellVoltage = 3.3;
            
        }
        void getInfo() override{
        
            std::cout << "Type: LiPo Battery\n Cell Count: " << cellCount<<"\n Percentage: "<<percentage <<std::endl; 
        }
        
        void getPercentage() override{
            std::cout << "Battery (%) : " << percentage <<  std::endl;
        }
        
        void charge(float percentage) override{
            this->percentage = percentage;
        }
        
        void setCellCount(int cellCount) override{
            this->cellCount = cellCount;
        }
};

class LiIon_cell:public Battery{
    
    public:
        LiIon_cell(float percentage, int cellCount):Battery(percentage,cellCount){  
                      
        }
        
        LiIon_cell(float percentage, int cellCount, float cellVoltage): LiIon_cell(percentage,cellCount){
            this->cellVoltage = cellVoltage;  
        }
        
        void getInfo() override{
        
            std::cout << "Type: LiIon Battery\n Cell Count: " << cellCount<<"\n Percentage: "<<percentage <<std::endl; 
        }
        
        void getPercentage() override{
            std::cout << "Battery (%) : " << percentage <<  std::endl;
        }
        
        void charge(float percentage) override{
            this->percentage = percentage;
        }
        
        void setCellCount(int cellCount) override{
            this->cellCount = cellCount;
        }
      
};


template <typename T> 

T getMax(T a, T b){
    return (a > b )a : b;
}


int main()
{
    
    // Battery *b1 = new LiPo_cell(100.0,3); //run time polymorphisam  
    // Battery *b2 = new LiIon_cell(100,4);
    
    unique_ptr<Battery> b1 = make_unique<LiPo_cell>(80,2);
    unique_ptr<Battery> b2 = make_unique<LiIon_cell>(90,3,3.6);
    
    
    b1->getInfo();
    b2->getInfo();
    b1->discharge(10);
    b1->getInfo();
    
    b1->getVoltage();
    b2->getVoltage();
    
    Battery::getInfo(b1.get()); //as b1 is a unique pointer we need to use b1.get() to get the raw pointer to handle the objects; 
    
    
    free;

    return 0;
}
