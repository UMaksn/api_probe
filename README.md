# API Probe CLI

Lightweight C++ command-line utility and Bash wrapper for checking HTTP/API endpoint availability, logging responses, and reporting clear exit codes.

## Build

````bash
g++ -std=c++17 -Wall -Wextra main.cpp -o api_test
chmod +x run_probe.sh
````
## Usage
Run via the Bash wrapper (defaults to ./ if output directory is not used):
./run_probe.sh https://jsonplaceholder.typicode.com/posts/1

## Exit Codes
0	Success (curl returned 0 and status was logged)
1	Missing or invalid CLI arguments
2	Failed to open execution_info.txt for writing
3	curl request failed (DNS error, HTTP error, or 5s timeout)

## Output Files
raw_log.txt — raw response body from curl.
execution_info.txt — appended log of tested URLs and raw std::system() status codes.

## Tested Edge Cases
- No arguments: ./run_probe.sh prints usage instructions and exits with 1.
- Read-only log file (chmod 444 execution_info.txt): exits with 2.
- Invalid url (fakeurl): logs Status = 1536:ERROR exits with 3.
