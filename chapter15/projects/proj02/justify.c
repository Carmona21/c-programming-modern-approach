/*
 * Book: c programming a moder aproach 2nd edition
 * Chapter: 15
 * Project: 2
 * Prompt: Modify the justify program of section 15.3 by having the read_word function store * character
 *  at the end of a word that's been truncated
 */
#include <string.h>
#include "line.h"
#include "word.h"

#define MAX_WORD_LEN 20

int main(void)
{
    char word[MAX_WORD_LEN + 2];
    int word_len;

    clear_line();
    for (;;) {
        read_word(word, MAX_WORD_LEN + 1);
        word_len = strlen(word);
        if (word_len == 0) {
            flush_line();
            return 0;
        }
        if (word_len + 1 > space_remaining()) {
            write_line();
            clear_line();
        }
        add_word(word);
    }
}
