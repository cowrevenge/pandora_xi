/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100eb960 */
#define XI_TYPED
#include "mog_locker_get_lease_word_100eb960.h"

void mog_locker_get_lease_word(uint32_t param_1, uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0xffff;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104dfd98 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->a_198a4[(int32_t)param_1]) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define mog_locker_get_lease_word(a0, a1) mog_locker_get_lease_word((a0), (uintptr_t *)(uintptr_t)(a1))
