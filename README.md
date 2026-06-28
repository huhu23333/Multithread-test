# Multithread-test
北航Transistor战队2026考核题

本题需使用多线程优化

- 在`hidden_code/libhidden_code.so`中有已编译好的数据获取、处理及提交的函数`HiddenCode::getData()`、`HiddenCode::processFunc()`和`HiddenCode::commitData()`，对应函数声明在`hidden_code/include/hidden_code.h`中，具体实现不会给出

> HiddenCode::getData()、HiddenCode::processFunc()、HiddenCode::commitData() 均为线程安全的，可以多线程同时调用。

其中数据处理代码耗时固定为0.1s，数据获取及提交代码耗时几乎为0

最多同时拥有10条未提交的数据，当尝试获取第11条数据时会报错并终止程序

> 未提交的数据指已通过getData()获取、但尚未通过commitData()提交的数据（包括正在被processFunc处理的）

提交的数据index或处理结果有误时，会报错并终止程序

程序在提交第1条数据时会开始计时，提交第50条数据时会计算耗时并自行终止

在`src/main.cpp`中有其调用的示例

- 你需要修改`src/main.cpp`并重新编译，运用多线程，使其总耗时在1.0s以下（越快越好）

> 使用`bash ./build.sh`编译，`./main`运行
