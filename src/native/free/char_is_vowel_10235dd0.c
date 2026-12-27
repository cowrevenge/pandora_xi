/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10235dd0 */
#define XI_TYPED
#include "char_is_vowel_10235dd0.h"

uintptr_t char_is_vowel(uintptr_t arg1)
{
    if (((uint8_t)arg1) == 0x61u)
    {
        goto L_10235dee;
    }
    if (((uint8_t)arg1) == 0x65u)
    {
        goto L_10235dee;
    }
    if (((uint8_t)arg1) == 0x69u)
    {
        goto L_10235dee;
    }
    if (((uint8_t)arg1) == 0x6fu)
    {
        goto L_10235dee;
    }
    if (((uint8_t)arg1) == 0x75u)
    {
        goto L_10235dee;
    }
    return 1u;
L_10235dee:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define char_is_vowel(a0) ((uint32_t)(uintptr_t)char_is_vowel((uintptr_t)(uintptr_t)(a0)))
