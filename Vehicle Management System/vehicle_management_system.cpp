#include<iostream>
#include<vector>
#include<string>

using namespace std;

void vehicleRegistration(){ 
    vector<int> id = {};
    vector<std::string> brand = {};
    vector<std::string> type = {};
    vector<std::string> model = {};
    vector<std::string> regNumber = {};
    vector<std::string> fuelType = {};
    vector<std::string> status = {};

    bool loop = true; //relearned about bool
    while(loop == true){
        cout << "1. Add Vehicle\n2. View Vehicles\n3. Search Vehicle\n4. Update Vehicle\n5. Delete Vehicle\n6. Exit"<< endl;

        int userChoice;
        cout << "Enter your prefered task with the respective number asigned to the options given above" << endl;
        cin >> userChoice;

        if(userChoice> 6 || userChoice <1){
            cout << "Error: Enter values from 1-6" << endl;
            continue;
    
        }

        if(userChoice == 1){ // inputing spaces inside a cin breaks the program 
            int id1;
            std::string brand1,  type1,  model1,  fuelType1,  status1, regNumber1;
            cout << "Enter ID: "; //fixed duplicate id's problem as well
            cin >> id1;
            cin.ignore(); // ignores the whiteline when switching from int to string input 
            cout << "Enter brand: "; 
            std::getline(cin, brand1);
            cout << "Enter type: "; 
            std::getline(cin, type1); //getline allows blank spaces in input
            cout << "Enter model: ";
            std::getline(cin, model1); 
            cout << "Enter registration Number: "; 
            cin >> regNumber1;
            cout << "Enter fuel type: "; 
            std::getline(cin, fuelType1);
            cout << "Enter status: "; 
            std::getline(cin, status1);

            bool test = true;

            for(int i =0; i < id.size(); i++){
                if(id[i] == id1){
                    test = false;
                }
            }
            if (test == true){
                id.push_back(id1);
                brand.push_back(brand1);
                type.push_back(type1);
                model.push_back(model1);
                regNumber.push_back(regNumber1);
                fuelType.push_back(fuelType1);
                status.push_back(status1);
            }else{
                cout << "Error: Duplicate ID's cannot exist" << endl;
            }
        }       

        if(userChoice == 2){
            
            for(int i = 0; i < id.size() ; i++){
                if(status[i] != "Deleted"){ //I had a logical error here: printed deleted vehicles as well
                    cout << id[i] << ',';
                    cout << brand[i] << ',';
                    cout << type[i] << ',';
                    cout << model[i] << ',';
                    cout << regNumber[i] << ',';
                    cout << fuelType[i] << ',';
                    cout << status[i] << ' ';
                    cout << endl;
                }
            }
        }

        if(userChoice ==3){
            int target;
            cout << "Enter the ID of the vehicle: " << endl;
            cin >> target;
            cin.ignore();
            bool found = false;
            for(int i = 0; i< id.size(); i++){//linear search algorithm
                if(id[i] == target){
                    cout << "The vehicle is present at " << i+1 <<" column" << endl;
                    cout << id[i]<< ',';
                    cout << brand[i]<< ',';
                    cout << type[i]<< ',';
                    cout << model[i]<< ',';
                    cout << regNumber[i]<< ',';
                    cout << fuelType[i]<< ',';
                    cout << status[i]<< ' ';
                    cout << endl;
                    found = true;
                }
            }
            if(found == false){
                cout << "Error: Not found. Try again" << endl; //i had a logical error here. Didn't create a found flag and printed the error 10 times in the loop
            }

        }
        if(userChoice == 4){
            int target;
            cout << "Enter the ID of the vehicle you want to update: " << endl;
            cin >> target;
            cin.ignore();
            bool found = false;
            for(int i = 0; i< id.size(); i++){
                if(id[i] == target){
                    cout <<"Enter the updated details\n";
                    
                    std::string brand2,  type2,  model2,  fuelType2,  status2,regNumber2;
                    cout << "Enter brand: "; 
                    std::getline(cin, brand2);
                    cout << "Enter type: "; 
                    std::getline(cin, type2);
                    cout << "Enter model: ";
                    std::getline(cin, model2); 
                    cout << "Enter registration Number: "; 
                    cin >> regNumber2;
                    cout << "Enter fuel type: "; 
                    std::getline(cin, fuelType2);
                    cout << "Enter status: "; 
                    std::getline(cin, status2);

                    brand[i] = brand2;
                    type[i] = type2;
                    model[i] = model2;
                    regNumber[i] = regNumber2;
                    fuelType[i] = fuelType2;
                    status[i] = status2;
                    found = true;

                } 
            }
            if(found == false){
                cout << "Error: Not found. Try again" << endl;
            }
        }

        if(userChoice == 5){
            int target;
            cout << "Enter the ID of the vehicle you want to delete: " << endl;
            cin >> target;
            cin.ignore();
            bool found = false;
            for(int i = 0; i< id.size(); i++){
                if(id[i] == target){
                    brand[i] = "Deleted";
                    type[i] = "Deleted";
                    model[i] = "Deleted";
                    regNumber[i] ="Deleted";
                    fuelType[i] = "Deleted";
                    status[i] = "Deleted";
                    found = true;
                }
            }
            if(found == false){
                cout << "Error: Not found. Try again" << endl;
            }
        }
        if(userChoice == 6){
            loop = false;
        }
    }
}

int main()
{
    vehicleRegistration();
    return 0;
}