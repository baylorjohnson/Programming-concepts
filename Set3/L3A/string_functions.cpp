#include "string_functions.h"

unsigned long string_length(const string STR)  {
    unsigned long result = -1;
    result = STR.length();  // set result to the length of the string
    return result;
}

char string_char_at(const string STR, const int IDX) {
    char result = '\0';
    // TODO 01: set result to the character of a string at a given index
    result = STR[IDX];
    return result;
}

string string_append(const string LEFT, const string RIGHT)  {
    string result = LEFT;
    // TODO 02: set result to the concatenation of strings LEFT and RIGHT
    result = LEFT + RIGHT;
    return result;
}

string string_insert(const string STR, const string TO_INSERT, const int IDX) {
    string result = STR;
    // TODO 03: set result to the result of inserting a string into another
    string in = TO_INSERT;
    int index = IDX;
    result.insert(index, in);
    return result;
}

unsigned long string_find(const string STR, const char C)  {
    unsigned long result = 0;
    // TODO 04: set result to the index of the first occurrence of the character
    result = STR.find(C);
    return result;
}

string string_substring(const string STR, const int IDX, const int LEN) {
    string result = STR;
    // TODO 05: set result to be a substring starting at index of given length
    result = STR.substr(IDX, LEN);
    return result;
}

string string_replace(const string STR, const string TEXT_TO_REPLACE, const string REPLACE_WITH) {
    string result = STR;
    // TODO 06: set result to be the string with the given text replaced

    if (STR.find(TEXT_TO_REPLACE, 0) != 18446744073709551615)
    {
        int length = TEXT_TO_REPLACE.length();
        int index = STR.find(TEXT_TO_REPLACE, 0);
        result.replace(index, length, REPLACE_WITH);
    }
    
    return result;

}

string string_first_word(const string STR)  {
    string result = STR;
    // TODO 07: set result to the first word from the string
    int index = string_find(STR, ' ');
    result = string_substring(STR, 0, index);
    return result;
}

string string_remove_first_word(const string STR)  {
    string result = STR;
    // TODO 08: set result to be the string with the first word removed
    int index1 = 0;
    int index2 = STR.find(' ',index1);
    int length = index2 - index1;

    result.replace(index1, length, "");

    if(result[0] == ' '){
        result.replace(0, 1, "");
    }

    return result;
}

string string_second_word(const string STR)  {
    string result = STR;
    // TODO 09: set result to be the second word from the string
    char current = 'a';
    int wordCount = 1;
    int startIndex = 0;
    string wordTwo = "";
    int indexLength = STR.length()-1;
    int endLength = 0;

    //checking for index of second word
    for(int i = 0; i < (indexLength); i++){
        if(STR[i] == ' '){
            wordCount += 1;
        }
        if(wordCount == 2){
            startIndex = i + 1;
            break;
        }
    }

    //finding characters for second word
    int j = startIndex;
    while(current != ' ' && j <= indexLength +1){
        current = STR[j];
        wordTwo += current;
        j++;
    }

    //cutting extra space off the end
    result = wordTwo;
    endLength = result.length()-1;
    result = string_substring(result, 0, endLength);
    
    //checking if there is a second word
    if(wordCount == 1){
        return "";
    }else{
        return result;
    }
    
}

string string_third_word(const string STR)  {
    string result = STR;
    // TODO 10: set result to be the third word from the string

    char current = 'a';
    int wordCount = 1;
    int startIndex = 0;
    string wordTwo = "";
    int indexLength = STR.length()-1;
    int endLength = 0;

    //checking for index of second word
    for(int i = 0; i < (indexLength); i++){
        if(STR[i] == ' '){
            wordCount += 1;
        }
        if(wordCount == 3){
            startIndex = i + 1;
            break;
        }
    }

    //finding characters for second word
    int j = startIndex;
    while(current != ' ' && j <= indexLength +1){
        current = STR[j];
        wordTwo += current;
        j++;
    }

    //cutting extra space off the end
    result = wordTwo;
    endLength = result.length()-1;
    result = string_substring(result, 0, endLength);
    
    //checking if there is a second word
    if(wordCount < 3){
        return "";
    }else{
        return result;
    }

    return result;
}

string string_nth_word(const string STR, const int N)  {
    string result = STR;
    // TODO 11: set result to be the nth word from the string

    char current = 'a';
    int wordCount = 1;
    int startIndex = 0;
    string wordTwo = "";
    int indexLength = STR.length()-1;
    int endLength = 0;

    //checking for index of second word
    for(int i = 0; i < (indexLength); i++){
        if(STR[i] == ' '){
            wordCount += 1;
        }
        if(wordCount == N){
            if(N == 1){
                startIndex = 0;
                break;
            }else{
                startIndex = i + 1;
                break;
            }
        }
    }

    //finding characters for second word
    int j = startIndex;
    while(current != ' ' && j <= indexLength +1){
        current = STR[j];
        wordTwo += current;
        j++;
    }

    //cutting extra space off the end
    result = wordTwo;
    endLength = result.length()-1;
    result = string_substring(result, 0, endLength);
    
    //checking if there is a second word
    if(wordCount < N){
        return "";
    }else{
        return result;
    }

    return result;
}

vector<string> string_tokenize(const string STR, const char DELIMINATOR) {
    vector<string> result;
    // TODO 12: split the string by the given deliminator
    int indexLength = STR.length()-1;
    int index = 0;
    int wordLength = 0;

    for(int i = 0; i <= indexLength; i++){
        if(STR[i] == DELIMINATOR){
            wordLength = i - index;
            result.push_back(STR.substr(index, wordLength));
            index = i + 1;
        }
        if(i == indexLength){
            wordLength = i - index;
            result.push_back(STR.substr(index, wordLength+1));
        }
    }
    
    return result;
}

string string_substitute(const string STR, const char TARGET, const char REPLACEMENT)  {
    string result = STR;
    // TODO 13: set result to be the string with all instances of TARGET replaced

    int indexLength = STR.length()-1;

    for(int i = 0; i <= indexLength; i++){
        if(result[i] == TARGET){
            result[i] = REPLACEMENT;
        }
    }

    return result;
}

string string_to_lower(const string STR) {
    string result = STR;
    // TODO 14: convert all characters to lower case

    int indexLength = result.length()-1;

    for(int i = 0; i <= indexLength; i++){
        if(result[i] != tolower(result[i])){
            result[i] = tolower(result[i]);
        }
    }

    return result;
}

string string_to_upper(const string STR) {
    string result = STR;
    // TODO 15: convert all characters to upper case

    int indexLength = result.length()-1;

    for(int i = 0; i <= indexLength; i++){
        if(result[i] != toupper(result[i])){
            result[i] = toupper(result[i]);
        }
    }

    return result;
}

int string_compare(const string LHS, const string RHS) {
    int result = 0;
    // TODO 16: compare LHS and RHS

    int inLenL = LHS.length()-1;
    int inLenR = RHS.length()-1;
    int lenDif = inLenL - inLenR;

    if(lenDif == 0){
        for(int i = 0; i <= inLenL; i++){
            if(LHS[i] > RHS[i]){

                result = 1;

            }else if(LHS[i] < RHS[i]){
                
                result = -1;

            }else{

                result = 0;

            }
        }
    }else if(inLenL > inLenR){

        for(int i = 0; i <= inLenR; i++){
            if(LHS[i] > RHS[i]){

                result = 1;

            }else if(LHS[i] < RHS[i]){
                
                result = -1;

            }else{

                result = 1;

            }
        }

    }else if(inLenL < inLenR){

        for(int i = 0; i <= inLenL; i++){
            if(LHS[i] > RHS[i]){

                result = 1;

            }else if(LHS[i] < RHS[i]){
                
                result = -1;

            }else{

                result = -1;

            }
        }

    }

    return result;
}