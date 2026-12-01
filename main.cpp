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

int create_log(const string& path, const string& url, int status, const string& filename = "execution_info.txt")
{
    std::ofstream logger((path+filename), std::ios::app);
    if (!logger.is_open()){       
        return 2;
    } 
    logger << "URL = " << url << "\nStatus = " << status << ":" << (status? "ERROR" : "OK") << '\n';
    logger.close();
    if (status != 0){
        return 3;
    }
    return 0;
}

string dir_check(string path) {
    if (path.empty()) {
        return "./";
    }
    if (path.back() != '/') {
        path.push_back('/');
    }
    return path;
}

int main(int argc, char* argv[]) {
        
    if (argc<2) {
        cout<<"Please enter the URL: "<<argv[0]<<" <url>\n";
        return 1;
    }
    
    string url = argv[1];
    string path = dir_check(argc > 2 ? argv[2] : "./");
    string raw_file = path + "raw_log.txt";
    string cmd = "curl -sS -f -m 5 \""+ url + "\" > \"" + raw_file + "\"";
    
    int status = std::system(cmd.c_str());
    return create_log(path, url, status);
}