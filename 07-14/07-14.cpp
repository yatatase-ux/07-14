#include <iostream>

struct A
{
    double D;           // 8B

    int I;              // 4B
    float F;            // 4B
    unsigned int UI;    // 4B

    short S;            // 2B
    unsigned short US;  // 2B

    char C;             // 1B 
    unsigned char UC;   // 1B
};

/*
PCは1B単位でメモリーを確保できない。基本、4B境界で置かれる
　A　→　char が本来１Bのところ、4Bとられている（a:4B, b:4B, c:4Bで結果12B）
  B　→　int char char の順で宣言することで、４Bのうちの２Bを使ってchar変数を宣言してくれる（b:4B, aとbで4B、結果8B）

  結論、サイズの大きい型から宣言する

*/

int main()
{
    std::cout << sizeof(A) << std::endl;
    std::cout << sizeof(unsigned long) << std::endl;
}

