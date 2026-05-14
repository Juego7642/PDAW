#ifndef GLOBALS_H
#define GLOBALS_H

#include "soloud.h"
#include "soloud_wav.h"
#include "soloud_speech.h"
#include <iostream>
#include <fstream>
#include <string.h>
#include <vector>
#include <string>

//global variables
namespace Globals{
    inline SoLoud::Soloud soloud; //our soloud audio engine
    inline SoLoud::Wav Osound; //a variable to to load audio using Soloud;
    inline std::ifstream Ofile; //a variable to load audio files as raw bytes;
    
}

//declare global functions defined elsewhere
void load_audio_file(char *name);
#endif