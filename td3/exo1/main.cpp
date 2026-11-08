#include <iostream> 
#include <vector>
#include <map>
#include <algorithm>

using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers){
    vector<int> parcouru;

    for(const int number: numbers){
        int count = 0;
        if ( find(parcouru.begin(), parcouru.end(), number) == parcouru.end()){
            for(const int num2: numbers){
                if( number == num2){
                    count++;
                }
            }
            cout << number << " : " << count << " times" << endl;
            parcouru.push_back(number);
        }
    }
}

map<int, int> countFrequencyOptimal(const vector<int>& numbers){
    map<int, int> frequence;

    for(const int number: numbers){
        frequence[number]++;
    }
  
    return frequence;
}

int main(){
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    // Test frequency brute force
    cout << "Frequency (Brute force):" << endl;
    countFrequencyBruteForce(numbers);

    // Test frequency optimal
    cout << "Frequency (Optimal):" << endl;
    map<int, int> frequencyMap = countFrequencyOptimal(numbers);
    for(const auto& entry: frequencyMap){
        cout << entry.first << " : " << entry.second << " times" << endl;
    }

    return 0;
}