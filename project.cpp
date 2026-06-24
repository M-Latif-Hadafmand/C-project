#include <iostream>
#include <sstream>
using namespace std;
int main(){
	string sentence;
	cout <<"Enter a sentence to find that word has most of vowel letters:";
	getline(cin, sentence);
	stringstream ss(sentence);
	string word;
	string Target_word;
	int maxVowels = 0;
	while (ss >> word){
		int count = 0;
		for (int i = 0; i < word.length(); i++){
			char c = word[i];
			if (c == 'a' || c == 'e' || c == 'o' || c == 'u' || c == 'i')
			{
				count++;
			}
		}
		if (count > maxVowels){
			maxVowels = count;
			Target_word = word;
		}
	}
	cout << "This word is with most vowels: "<< Target_word;
	return 0;
}
