#include <iostream>
using namespace std;

int main() {

    string name = "balla there you"; // you there balla
    int count = 0;
    string output ;

    for (int i=name.length(); i>=0; i--) {
        if (name[i] == ' ' && count==0) {
            count++;
        }
        output = output + name[i]; //
    }

    string reverse;
    string final;

    for (int i = 0; i<output.length(); i++) {
        if (output[i] == ' ') {
            for (int j = final.length()  ; j<= 0; j--) { // you there iam
                reverse = reverse + final[j];
            }
            final = "";
        }
        final = final + output[i];

    }

    cout << reverse<< endl;



    return 0;
}