#include "KeyInput.h"
#include <Windows.h>

char KeyInput::keyinput()
{
    // キーの番号を調べる
    for (int i = 0; i < 256; i++)
    {
        // キーが押された瞬間か確認する
        if (GetAsyncKeyState(i) & 0x0001)
        {
            return (char)i;
        }
    }

    // キーが押されていない
    return '\0';
}

char KeyInput::ReadValidKey(const char* validKeys)
{
    while (true)
    {
        // キー入力を取得する
        char key = keyinput();

        // 入力されたキーが有効か確認する
        for (int i = 0; validKeys[i] != '\0'; i++)
        {
            if (key == validKeys[i])
            {
                return key;
            }
        }
    }
}

/*
* 使い方
* char input = key.ReadValidKey("123");
* のように("123")使いたいキーを宣言して
* if (input == '1')
* のように使えばよい
*/
