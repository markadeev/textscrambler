#include <iostream>
#include <fstream>
#include <string>
#include <vector>
using namespace std;

int main(){
	string line;
	string stream;
	int shift = 0;
	// prompt to enter the number by which to shift chars
	cout << "Enter positive or negative number by which to shift chars: ";
	cin >> shift; 

	// open file, read into string stream, close
	ifstream ifile("input.txt"); 
	if (ifile.is_open()){
		while (getline(ifile, line)){
			stream += line + '\n';
		}
		ifile.close();
	} else {
		cout << "Unable to open input file";
	}
	cout << "Original text:\n" << stream;
	// process string
	for (int i = 0; i < stream.size(); i++){
		stream[i] += shift;
	}
	cout << "Processed text:\n" << stream;
		
	// open output file, write processed string into it, close
	ofstream ofile("output.txt");
	if (ofile.is_open()){
		ofile << stream;
		ofile.close();
	} else {
		cout << "Unable ot open output file";
	}

	return 0;
}
