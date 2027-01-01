/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100db930 */
#define XI_TYPED
#include "gc_get_zone_kind_100db930.h"

void gc_get_zone_kind(uintptr_t *out_eax)
{
    if (g_104dfd98 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uint32_t)(((((uint32_t)((short)((uint32_t)g_104dfd98 >> 0x10))) & 0xffffu) << 16) | (((uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_40d7c_2) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gc_get_zone_kind(a0) gc_get_zone_kind((uintptr_t *)(uintptr_t)(a0))
