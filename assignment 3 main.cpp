#include <iostream>
#include <vector>
#include <string>
#include <numeric>
#include <algorithm>
#include <cctype>

using namespace std;

// Helper function to check if a char is a vowel
bool isVowel(char c) {
    c = tolower(c);
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

// 1. Sum of two integers
int sumTwoInts(int x, int y) {
    return x + y;
}

// 2. Count vowels in a string (Fixed for C++98)
int countVowels(const string& text) {
    int count = 0;
    for (size_t i = 0; i < text.length(); i++) {
        if (isVowel(text[i])) {
            count++;
        }
    }
    return count;
}

// 3. Average of a list of integers (Fixed for C++98)
double calculateAverage(const vector<int>& list) {
    if (list.empty()) return 0.0;
    
    double sum = 0;
    for (size_t i = 0; i < list.size(); i++) {
        sum += list[i];
    }
    return sum / list.size();
}

// 4. Remove vowels from a sentence (Fixed for C++98)
string removeVowelsFromString(const string& sentence) {
    string result = "";
    for (size_t i = 0; i < sentence.length(); i++) {
        if (!isVowel(sentence[i])) {
            result += sentence[i];
        }
    }
    return result;
}

// 5. Longest string in a list (Fixed for C++98)
string findLongestString(const vector<string>& list) {
    if (list.empty()) return "";
    
    string longest = list[0];
    for (size_t i = 0; i < list.size(); i++) {
        if (list[i].length() > longest.length()) {
            longest = list[i];
        }
    }
    return longest;
}

// 6. Median of a list of integers
double calculateMedian(vector<int> list) {
    if (list.empty()) return 0.0;
    
    sort(list.begin(), list.end());
    
    size_t size = list.size();
    if (size % 2 == 0) {
        return (list[size / 2 - 1] + list[size / 2]) / 2.0;
    } else {
        return list[size / 2];
    }
}

// 7. Return new list with even numbers removed (Fixed for C++98)
vector<int> removeEvenNumbers(const vector<int>& list) {
    vector<int> oddList;
    for (size_t i = 0; i < list.size(); i++) {
        if (list[i] % 2 != 0) {
            oddList.push_back(list[i]);
        }
    }
    return oddList;
}

// 8. Return list of strings sorted alphabetically
vector<string> sortStringsAlpha(vector<string> list) {
    sort(list.begin(), list.end());
    return list;
}

// 9. Sum of all integers in a list (Fixed for C++98)
int sumList(const vector<int>& list) {
    int total = 0;
    for (size_t i = 0; i < list.size(); i++) {
        total += list[i];
    }
    return total;
}

// 10. Return a new list with the strings reversed
vector<string> reverseStringList(vector<string> list) {
    reverse(list.begin(), list.end());
    return list;
}

// --- Main Function to Test All Solutions ---
int main() {
    // Test 1
    cout << "1. Sum of 5 and 7: " << sumTwoInts(5, 7) << endl;

    // Test 2
    cout << "2. Vowels in 'Hello World': " << countVowels("Hello World") << endl;

    // Test 3
    // Note: In C++98 we cannot initialize vectors with {}. We must push_back manually.
    vector<int> numbers;
    numbers.push_back(10); numbers.push_back(20); numbers.push_back(30); 
    numbers.push_back(40); numbers.push_back(50);
    cout << "3. Average of 10,20,30,40,50: " << calculateAverage(numbers) << endl;

    // Test 4
    cout << "4. 'Coding is fun' without vowels: " << removeVowelsFromString("Coding is fun") << endl;

    // Test 5
    vector<string> words;
    words.push_back("apple"); words.push_back("banana"); 
    words.push_back("pear"); words.push_back("watermelon");
    cout << "5. Longest string: " << findLongestString(words) << endl;

    // Test 6
    vector<int> medList;
    medList.push_back(5); medList.push_back(2); medList.push_back(9); 
    medList.push_back(1); medList.push_back(3);
    cout << "6. Median of {5, 2, 9, 1, 3}: " << calculateMedian(medList) << endl;

    // Test 7
    vector<int> mixedNums;
    for(int i=1; i<=6; i++) mixedNums.push_back(i);
    
    vector<int> odds = removeEvenNumbers(mixedNums);
    cout << "7. Odds from {1..6}: ";
    for(size_t i = 0; i < odds.size(); i++) cout << odds[i] << " ";
    cout << endl;

    // Test 8
    vector<string> unsorted;
    unsorted.push_back("zebra"); unsorted.push_back("apple"); unsorted.push_back("monkey");
    vector<string> sorted = sortStringsAlpha(unsorted);
    cout << "8. Sorted strings: ";
    for(size_t i = 0; i < sorted.size(); i++) cout << sorted[i] << " ";
    cout << endl;

    // Test 9
    cout << "9. Sum of list {10, 20, 30, 40, 50}: " << sumList(numbers) << endl;

    // Test 10
    vector<string> original;
    original.push_back("one"); original.push_back("two"); original.push_back("three");
    vector<string> reversed = reverseStringList(original);
    cout << "10. Reversed list order: ";
    for(size_t i = 0; i < reversed.size(); i++) cout << reversed[i] << " ";
    cout << endl;

    return 0;
}
