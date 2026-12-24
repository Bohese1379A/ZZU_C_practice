# 郑州大学 C 语言实验练习

这里整理了郑州大学（ZZU）电气与信息工程学院 2025 级在 2026 学期的 C 语言实验参考代码和实验资料。建议先自己完成题目，再用仓库里的实现对照思路和运行结果。

## 目录

| 入口 | 内容 |
| --- | --- |
| [实验源码](./ZZU_C_Experiment/) | 按实验编号整理的 C 源码。例如 `C_Experiment_1/1_1.c` 是实验一第 1 题。 |
| [Windows 程序下载](https://github.com/Bohese1379A/ZZU_C_practice/releases/latest) | 在最新发布页的 **Assets** 中下载文件名以 `-windows.zip` 结尾的压缩包。 |
| [实验资料（PDF）](./C语言实验.pdf) · [实验资料（DOCX）](./C语言实验.docx) | 查看实验题目和要求。 |


## 从源码编译一道题

以下是 Windows PowerShell 示例。需要已经安装 GCC，并且 `gcc --version` 能显示版本。打开仓库目录后，编译实验一第 1 题并输入三个整数：

```powershell
gcc -std=c11 -Wall -Wextra .\ZZU_C_Experiment\C_Experiment_1\1_1.c -o "$env:TEMP\zzu-c-1_1.exe"
'1 2 3' | & "$env:TEMP\zzu-c-1_1.exe"
```

预期输出 `6`。生成的程序在系统临时目录里。要练习其他题，按实验编号找到对应的 `.c` 文件，并用自己的样例检查结果。

## 批量编译与回归测试

需要 GCC 与 Python 3.10 或更新版本（无需第三方 Python 包）。在仓库根目录执行：

```sh
python tools/check.py
```

脚本分别以 C11 编译 75 道实验题，将编译警告视为错误，并运行正常输入、边界及错误输入样例；部分随机题目会验证输出是否满足题意。它不会改写源码。仅编译可使用 `python tools/check.py --build-only`，可用 `--cc gcc` 指定编译器。生成程序位于 `build/`，使用 UTF-8 输出。

提交到主分支或向主分支发起 Pull Request 时，GitHub Actions 会自动执行该检查。Windows 发布包仍由原有工作流单独生成，其下载入口不变。样例通过不等于所有可能输入都已穷尽。

## 下载版本包

在 [Releases 最新发布页](https://github.com/Bohese1379A/ZZU_C_practice/releases/latest) 展开 **Assets**，下载文件名以 `-windows.zip` 结尾的 Windows 版压缩包。解压后，在 `ZZU_C_result/` 中按实验编号找到对应的 `.exe`。
