//  https://stackoverflow.com/questions/50572129/passing-data-to-webassembly#50573861
// https://boxoflearn.com/webassembly-passing-data/

// Exported function
void handle_data(char* ptr, int len) {
    for (int i = 0; i < len; i++) {
        char c = ptr[i];
        // convert to uppercase if lowercase letter
        if (c >= 'a' && c <= 'z') {
            ptr[i] = c - 32;
        }
    }
}
