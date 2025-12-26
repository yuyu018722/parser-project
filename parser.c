
// 行统计功能实现
int count_lines_in_file(const char* filename) {
    FILE* file = fopen(filename, "r");
    if (!file) {
        perror("Error opening file");
        return -1;
    }
    
    int line_count = 0;
    char ch;
    
    while ((ch = fgetc(file)) != EOF) {
        if (ch == '\n') {
            line_count++;
        }
    }
    
    // 如果文件非空且不以换行符结尾，则最后一行也要计数
    fseek(file, -1, SEEK_END);
    ch = fgetc(file);
    if (ch != '\n' && line_count > 0) {
        line_count++;
    }
    
    fclose(file);
    return line_count;
}

void display_file_stats(const char* filename) {
    int lines = count_lines_in_file(filename);
    if (lines >= 0) {
        printf("File: %s\n", filename);
        printf("Total lines: %d\n", lines);
        
        // 读取并显示文件内容
        FILE* file = fopen(filename, "r");
        if (file) {
            printf("\nFile content:\n");
            printf("-------------\n");
            
            char buffer[256];
            int line_num = 1;
            while (fgets(buffer, sizeof(buffer), file)) {
                printf("%3d: %s", line_num++, buffer);
            }
            printf("-------------\n");
            fclose(file);
        }
    } else {
        printf("Could not read file: %s\n", filename);
    }
}
