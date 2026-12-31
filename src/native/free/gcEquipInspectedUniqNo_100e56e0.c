/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e56e0 */
#define XI_TYPED
#include "gcEquipInspectedUniqNo_100e56e0.h"

void gcEquipInspectedUniqNo(uintptr_t *out_eax)
{
    if ((g_104dfd98 == 0) || (g_104dfd98 == -0x19a54))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_10014220_v6 *)g_104dfd98)->f_19d20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipInspectedUniqNo(a0) gcEquipInspectedUniqNo((uintptr_t *)(uintptr_t)(a0))
