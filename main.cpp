#include "globals.h"
int main(int argc, char *argv[]){
    if(argc>1){
        load_audio_file(argv[1]);
    }
    else{    
        std::cout <<"Usage: pdaw [filename.mp3] [options]" << "\n" <<std::endl;
        return 1;
    }
    int numargs = argc-1;
    argv = argv+1;
    std::vector<std::string> args(argv,argv+numargs);
    for(int i=0; i<numargs; i++)
        std::cout << args[i] << "\n" << std::endl;
}
