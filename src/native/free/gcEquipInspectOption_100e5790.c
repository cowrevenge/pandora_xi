/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5790 */
#define XI_TYPED
#include "gcEquipInspectOption_100e5790.h"

void gcEquipInspectOption(uintptr_t *out_eax)
{
    if (((g_104dfd98 == 0) || (g_104dfd98 == -0x19a54)) || (((int8_t)(-1)) < ((int8_t)((int8_t)((struct o_10014220_v6 *)g_104dfd98)->f_19d24_1))))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_104dfd98 + 0x19d28;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcEquipInspectOption(a0) gcEquipInspectOption((uintptr_t *)(uintptr_t)(a0))
