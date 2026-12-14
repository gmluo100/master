"""功能：打印 1 到 100，每个数字一行。"""


def print_numbers(start: int = 1, end: int = 100) -> None:
    """打印区间 [start, end] 内的所有整数，每个数字占一行。"""
    for i in range(start, end + 1):
        print(i)


if __name__ == "__main__":
    print_numbers()  # 打印 1-100
