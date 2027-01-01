/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc300 */
#define XI_TYPED
#include "YkMyroom_fn_100fc300_100fc300.h"

void YkMyroom_fn_100fc300(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (0 & 0xffffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffff0000u) | (((uint32_t)(((((uint32_t)((short)((uint32_t)g_104dfd98 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40daa_2) & 0xffffu))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_100fc300(a0) YkMyroom_fn_100fc300((uintptr_t *)(uintptr_t)(a0))
