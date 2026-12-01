#include <iostream>
#include <vector>
#include <string>
#include <fstream>
#include <algorithm>

using std::cout; using std::string;
using std::cin;
using std::endl;
using std::find;
using std::vector;
using std::max;
using std::ofstream;
using std::ifstream;
using std::erase;

 void Input() {
  
 vector <string> student_list;
  
   string name;
  
   int choice;
  
   cout << "\033[34mMEAN_______________" << endl;
  
   cout << "1:STUDENT NAME INPUT!!" << endl;
    
   cout << "2:DISPLAY STUDENT NAME!!" << endl;
    
   cout << "3:SEARCH STUDENT!!" << endl;
   
   cout << "4:DELETE STHDENT!!" << endl;
   
   cout << "5:CHECK STUDENT WITH THE LONGEST NAME!!" << endl;
   
   cout << "6:WRITE FILE!!" << endl;
   
   cout << "7:READ FILE!!" << endl;
   
   cout << "8:EXIT!!" << endl;
   
   cout << "\033[33m___________________" << endl;
    
  
   do{
    
    cout << "Enter Choice For Input:" << "";
    
    cin >> choice;
    
      switch(choice) {
        
        //ADD Student To Vector Box//
       
       case 1: {
       
        cout << "Enter Your Name -> : " << "";
        
        cin.ignore();
        
        getline(cin,name);
        
        student_list.push_back(name);
        
       break;
       
       }
       
       //Display Student On Vector Box//
       
      case 2: {
      
       for(const auto &student : student_list) {
         
          cout << endl;
         
          cout << "\033[36mStudent Name -> (" << student << ")" << endl;
         
       }
       
      break;
      
      }
      
      //Search Student Name On Vector Box//
      
      case 3: {
      
       string search;
       
       cout << "Enter Student Name To Search: " << endl;
       
       cin.ignore();
       
       getline(cin,search);
       
       auto Search = find(student_list.begin(),student_list.end(),search);
       
       if(Search != student_list.end()) {
         
          cout << "Found Name : (" << search << ")" << endl;
         
       } else {
         
        cout << "\033[31mError!\033[0m -> Name Not Found On Vector Box!!" << endl; 
         
         
       }
       
      break; 
      
     }
      
      //Erase Student Name on Vector Box//
      
      case 4: {
      
       string erase;
       
       cout << "Enter Name To Erase: " << "";
       
       cin.ignore();
       
       getline(cin,erase);
       
       auto Erase = find(student_list.begin(),student_list.end(),erase);
       
       if(Erase not_eq student_list.end()) {
         
         student_list.erase(Erase);
         
         cout << "Name Erase!!##" << endl;
         
         
       } else {
         
        cout << "\033[31mError!\033[0m -> Name Not Found To Erase!!##" << endl;
         
         
       }
      
      break; 
      
      
      }
      
      
     //Student With With Longest Name//
      
 
    case 5: {
  
      if (student_list.empty()) {
        
      cout << "\033[31mError!\033[0m -> List is empty!!" << endl;
      
      break;
      
     }

     string longest_name = student_list[0]; // Start with the first name
   
     for(const string &word : student_list) {
     
       if(word.length() > longest_name.length()) {
     
         longest_name = word;
       }
     }
     
     cout << "\033[32mLongest Name -> (" << longest_name << ")" << endl;
  
  
     break;
     
      }
      
     //Write Student Name Into File Order// 
      
     case 6: {
       
      ofstream outFile("students.txt");
      
      if (outFile.is_open()) {
        
      for (const auto &student : student_list) {
        
          outFile << student << endl;
          
      }
      outFile.close();
      
      cout << "\033[32mData Saved Successfully!\033[0m" << endl;
      
     } else {
       
      cout << "\033[31mError!\033[0m -> Could not save file." << endl;
      
     }
     break;
     
     } 
     
    //READ STUDENT NAME ON VECTOR BOX// 
     
    case 7: {
      
    ifstream inFile("students.txt");
    
     if (inFile.is_open()) {
       
      student_list.clear();
      
      string line;
      
      while(getline(inFile, line)) {
        
        student_list.push_back(line);
         
       }
      inFile.close();
      
      cout << "\033[32mData Loaded Successfully!\033[0m" << endl;
      
    } else {
      
      cout << "\033[31mError!\033[0m -> No saved data found." << endl;
    }
    
   break;
    
   }
   
        
    case 8: {
      
     cout << "\033[31mProgram Terminated!!" << endl;
       
     break;
      
      }
      
      
    default: {
      
     cout << "\033[31mError!\033[0m -> Wrong Input Try Again!!#" << endl;
       
    break; 
      
      }
       
     }
    
    
  }while(choice not_eq 8);
  
   
 }


int main() {
  
   Input();
  
    
  return 0;   
    
}
