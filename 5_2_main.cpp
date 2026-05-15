#include <stdio.h>
#include "5_2_stack.hpp"

// Stack動作確認
// issue対応：動作確認用コメント

int main()
{
    Stack s;

    s.push(1);
    s.push(2);
    s.push(3);

    // スタックから値を取り出す
    printf("%d\n", s.pop());
    printf("%d\n", s.pop());
    printf("%d\n", s.pop());

    // 現在のスタックサイズを表示
    printf("size = %d\n", s.size());

    return 0;
}