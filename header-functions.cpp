#include "globals.h"

//load audio into memory
void load_audio_file(char *name){
    SoLoud::result res = Globals::Osound.load(name); //loading audio file using SoLoud for decoding
    //warning in case it fails to load
    if(res != SoLoud::SO_NO_ERROR){
        std::cout << "Error in opening file " << name << std::endl;
        std::cin.get();
    }

    //loading audio file
    Globals::Ofile.open(name, std::ios::binary);
}

void split(int timestamp1, int timestamp2);