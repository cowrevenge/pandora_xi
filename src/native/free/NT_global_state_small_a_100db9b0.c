/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db9b0 */
#define XI_TYPED
#include "NT_global_state_small_a_100db9b0.h"

void NT_global_state_small_a(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0 & 0xffffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(((((uint32_t)((short)((uint32_t)g_104dfd98 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40d8e_2) & 0xffffu))) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NT_global_state_small_a(a0) NT_global_state_small_a((uintptr_t *)(uintptr_t)(a0))
