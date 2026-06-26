
// #include <iosream>
// using namespace std;

// int main(){

//     let n = 4;
//     for (int i = 0; i<=n; i++){
//         for (let j = 0; j<=n; j++){
//             cout << j;
//         }
//         cout << endl;
//     }
//     return 0;
// }



#include <iosream>
using namespace std;

int main(){
    int n = 4;
    for(int i=0;i<=n; i++){
        char ch = 'A';
        for(let j=0; j<=n; j++){
            cout << ch;
            ch = ch+1;
        }
        cout << endl;
    }
    return 0;
}