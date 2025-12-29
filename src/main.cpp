#include <iostream>
#include <string>

int main(int argc, char* argv[]) {
    std::cout << "Hello from C++!" << std::endl;
    
    // Show any command line arguments passed to the program
    if (argc > 1) {
        std::cout << "You passed " << (argc - 1) << " argument(s):" << std::endl;
        for (int i = 1; i < argc; i++) {
            std::cout << "  [" << i << "] " << argv[i] << std::endl;
        }

        
        if (argv[1] == std::string_view("-p"))
        {
            std::cout << "you passed in the -p flag!" << std::endl;
        }

    } else {
        std::cout << "Tip: Try running with arguments, like: hello_cli.exe world" << std::endl;
    }
    
    return 0;
}


