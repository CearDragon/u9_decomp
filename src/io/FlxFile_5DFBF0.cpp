#include "io/FlxFile_5DF6C0.h"

// 5DFBF0 FlxFile::VerifyChecksum: Returns 1 if the checksum in the header fits the data.
char Strm_5DF6C0::VerifyChecksum(int *out) {
    int r = o044();
    if (out) *out = r;
    return f68 == r;
}

// 5DFC20 FlxFile::Finalize: Brings the header up to date (sizes and checksum) and writes it.
void Strm_5DF6C0::Finalize() {
    if (v00C()) {
        if (f60 != f64) {
            f60 = f64;
            o030();
            o048();
            v050(f60);
            v008();
        }
    }
    if (f88) { operator delete(f88); f88 = 0; }
}
