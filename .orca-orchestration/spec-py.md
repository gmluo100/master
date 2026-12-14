# 任务：Python 打印 1-100（worker worktree 内实现）

在这个 worker 自己的 worktree 中完成以下工作，不要修改 worktree 之外的任何文件。

## 交付物
- 新建文件 `print_1_100.py`（放在本 worktree 根目录）。
- 实现函数：
  `def print_numbers(start: int = 1, end: int = 100) -> None:`
  函数把区间 `[start, end]` 内的整数按升序逐个打印，每个数字单独一行。
- 提供 `if __name__ == "__main__":` 入口，直接运行脚本时调用 `print_numbers()`，标准输出为 1 到 100，每行一个数字。

## 约束
- 使用 Python 3，不使用第三方库。
- 只编辑本 worktree 内的 `print_1_100.py`；不要提交 git，不要改动其他文件。

## 必须执行的验证（把命令和真实输出写进报告）
1. `python -m py_compile print_1_100.py` 通过。
2. 运行 `python print_1_100.py`，把输出重定向到临时文件，确认：
   - 行数为 100；
   - 第一行为 `1`，最后一行为 `100`。
3. 验证完成后删除 `__pycache__` 和临时输出文件，保持 worktree 中只有源码改动。

## 完成方式
验证通过后，用 `worker_done` 报告：交付文件路径、运行命令、行数校验的实际结果。如果运行或校验失败，如实报告失败现象和你做的尝试，不要伪造结果。
