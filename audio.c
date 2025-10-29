#define MINIAUDIO_IMPLEMENTATION
#include "miniaudio.h"
#include <stdio.h>

int main() {
    ma_result result;
    ma_engine engine;

    result = ma_engine_init(NULL, &engine);
    if (result != MA_SUCCESS) {
        printf("Failed to initialize audio engine\n");
        return -1;
    }

    // Play an audio file
    ma_engine_play_sound(&engine, "music.mp3", NULL);

    printf("Playing... Press Enter to stop\n");
    getchar();  // Wait for user input

    ma_engine_uninit(&engine);
    return 0;
}