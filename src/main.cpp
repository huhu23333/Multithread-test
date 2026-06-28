#include <hidden_code.h>

int main() {
    // 这里仅使用单线程处理数据作为示例，不能达到处理速度要求

    while (1) {
        // 获取要处理的数据
        GotData_t got_data = HiddenCode::getData();

        // 处理数据（每条耗时大约0.1s）
        ProcessFuncInput_t process_func_input = got_data.data;
        ProcessFuncOutput_t processed_data = HiddenCode::processFunc(process_func_input);

        // 提交处理后的数据
        ToCommitData_t data_to_commit;
        data_to_commit.index = got_data.index;  // 可以分别注释掉这三行中的一行再运行，看看会报什么错
        data_to_commit.data = processed_data;   //
        HiddenCode::commitData(data_to_commit); //
    }

    return 0;
}