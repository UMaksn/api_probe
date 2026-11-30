#include <iostream>
#include <string>
#include <cstdlib>
#include <fstream>

using std::string;
using std::cout;

void arg_output(int argc, char* argv[])
{
    cout<< "argc: " << argc << '\n';
    for (int i = 0; i < argc; i++) {
        cout<<"["<<i<<"] "<<argv[i]<<'\n';
    }
}

int create_log(const string& path, const string& url, bool status)
{
    std::ofstream logger(path, std::ios::app);
    if (!logger.is_open())
    {        
        return 3;
    } 
    logger << "URL = " << url << "\nStatus = " << (status? "OK" : "ERROR");
    return 0;
}

int main(int argc, char* argv[]) {
        
    if (argc<2) {
        cout<<"Please enter the URL: "<<argv[0]<<" <url>\n";
        return 1;
    }
    string url = argv[1];
    string cmd = "curl -sS -f "+ url + " > ~/api_probe/log.txt";
    
    int status = std::system(cmd.c_str());

    cout << status<<std::endl;
    if (status != 0)
    {
        
    }

    arg_output(argc, argv);
    

    return 0;
}