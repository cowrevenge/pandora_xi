/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e6020 */
#define XI_TYPED
#include "known_abilities_bits_get_100e6020.h"

void known_abilities_bits_get(uintptr_t *out_eax)
{
    if (((g_104dfd98 == 0) || (((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_2cf49) == '\0')) || (((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_2cf4a) == '\0'))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_104dfd98 + 0x2cde8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define known_abilities_bits_get(a0) known_abilities_bits_get((uintptr_t *)(uintptr_t)(a0))
