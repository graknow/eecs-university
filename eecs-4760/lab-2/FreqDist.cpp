#include <fstream>
#include <iostream>

using namespace std;

unsigned int frequencies[256] = { 0 };

void
draw_graph(bool s_ascii, bool s_num, bool log, short graph_height) {
    
}

void
draw_stats() {
}

void
parse_data(ifstream *file) {
    string line;

    while (getline(*file, line)) {
        for (char c: line) {
            frequencies[c]++;
        }
    }
}

int
main(int argc, char *argv[]) {
    char *filepath = nullptr;
    bool graph = true, show_ascii = false, show_num = false, graph_height = 20,
         log_scale = false;

    // I am not assuming the file will always be last arg
    for (int i = 1; i < argc; i++) {
        char *arg = argv[i];

        if (arg[0] == '-') {
            switch (arg[1]) {
                case 'a':
                    show_ascii = true;
                    break;
                case 'n':
                    show_num = true;
                    break;
                case 'r':
                    // TODO
                    break;
                case 'l':
                    log_scale = true;
                    break;
                case 'g':
                    graph = false;
                    break;
                default:
                    cout << "Invalid arg: " << arg << endl;
                    return 1;
            }
        } else if (filepath == nullptr) {
            filepath = arg;
        } else {
            cout << "Invalid arg: " << arg << endl;
            return 1;
        }
    }


    if (filepath == nullptr) {
        cout << "File name wasn't specified" << endl;
        return 1;
    }

    ifstream file;
    file.open(filepath, ios::in);

    if (!file.is_open()) {
        cout << "Input file not found" << endl;
        return 1;
    }

    parse_data(&file);
    file.close();

    if (graph) {
        cout << endl;
    }



    return 0;
}
