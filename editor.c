#include <raylib.h>


#define COLUMN_SIZE 10
#define RAW_SIZE 10

int main(void) {
    InitWindow(COLUMN_SIZE * 40, RAW_SIZE * 40, "Pixeld");

    while (!WindowShouldClose()) {
        BeginDrawing();
                            
        EndDrawing();
    }
}
