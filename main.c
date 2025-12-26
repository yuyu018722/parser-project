
// 行统计功能演示
void demo_line_count() {
    printf("\n=== Line Count Demo ===\n");
    
    // 测试统计当前源文件
    display_file_stats("main.c");
    
    // 测试统计parser.c文件
    printf("\n");
    display_file_stats("parser.c");
    
    // 测试统计parser.h文件
    printf("\n");
    display_file_stats("parser.h");
}
