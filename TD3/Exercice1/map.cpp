#include<iostream>
#include<vector>
#include<map>
#include<algorithm>

using namespace std;

void countFrequencyBruteForce(const vector<int>& numbers){
    
    vector<int> visited;
    vector<int> sorted = numbers;
    sort(sorted.begin(), sorted.end());

    for(int i=0;i < sorted.size(); i++){
        if(!visited.empty() && sorted[i]==visited.back()){
            continue;
        }
        visited.push_back(sorted[i]);

        int c = 0;
        for (int j=0; j< sorted.size(); j++){
            if(sorted[i]== sorted[j]){
                c++;
            }
        }
        cout << visited.back() << ": " << c << " times" <<endl;
        
        
    }
}

map<int, int> countFrequencyOptimal(const vector<int>& numbers){
    map<int, int> frequency;

    for(const int number: numbers){
        frequency[number]++;
    }
    return frequency;
}

int main(){
    vector<int> numbers = {1, 2, 3, 2, 4, 1, 5, 5, 6};

    //Test countFrequencyBruteForce
    cout << "Frequency-(Brute-Force):" << endl;
    countFrequencyBruteForce(numbers);

    //Test countFrequencyOptimal
    cout << "\nFrequency-(Optimal):" << endl;
    map<int, int> frequencyMapOptimal = countFrequencyOptimal(numbers);
    for(const auto& entry : frequencyMapOptimal){
        cout << entry.first << ":" << entry.second << "times" << endl;
    }

    return 0;
}