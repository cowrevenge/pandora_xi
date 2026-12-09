/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10235dd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "char_is_vowel_10235dd0.h"

uint32_t char_is_vowel(uint32_t arg1)
{
if ((uint8_t)arg1 == 0x61u) goto L_10235dee;
    if ((uint8_t)arg1 == 0x65u) goto L_10235dee;
    if ((uint8_t)arg1 == 0x69u) goto L_10235dee;
    if ((uint8_t)arg1 == 0x6fu) goto L_10235dee;
    if ((uint8_t)arg1 == 0x75u) goto L_10235dee;
    return 1u;
L_10235dee: ;
    return 0u;
    return 0u;
}
