#include <iostream>
#include <string>
using namespace std;

string read (string message ) {

    string x;
     
        cout << message ;
        cin >> x;
     
	return x;
} 

bool printfromAAAtoZZZ(string iword) {
     

    int counter = 0;

    for (int i = 65 ; i <= 90; i++) {

        for (int h = 65; h <= 90; h++) {

            for (int z = 65; z <= 90; z++) {
            
                string word = "";
				word += char(i);
				word += char(h);
                word += char(z);
                counter++;
				cout << "trial number " << counter << " : " << word << endl;
                if (word == iword) {

                    
					cout << "password is : " << word << endl;
					cout << "found in " << counter << " attempts" << endl;
                    return true;
                }
           
				word = "";
            }

			 
        }
		
    }
    return false;
}


 

 
 
 int main()
 { 

	 string word = read("Enter a word: ");
	 printfromAAAtoZZZ(word);
	  
	 

     return 0;
 }