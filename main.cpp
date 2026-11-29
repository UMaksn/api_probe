#include <iostream>
#include <string>

using std::string;
using std::cout;

int main(int argc, char* argv[]) {
    
    if (argc<2)
    {
        cout<<"Please enter the URL: "<<argv[0]<<" <url>\n";
        return 1;
    }
    
    
    cout<< "argc: " << argc << '\n';

    for (int i = 0; i < argc; i++)
    {
        cout<<"["<<i<<"] "<<argv[i]<<'\n';
    }
    cout<<'\n';

    return 0;
}