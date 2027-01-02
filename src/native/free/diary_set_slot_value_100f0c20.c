/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0c20 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "diary_set_slot_value_100f0c20.h"

void diary_set_slot_value(uint32_t param_1, uint32_t param_2, uintptr_t eax, uintptr_t *out_eax)
{
    if (((int32_t)param_2) < 0)
    {
        goto L_100f0c41;
    }
    if (((int32_t)param_2) >= 10)
    {
        goto L_100f0c41;
    }
    *(uintptr_t *)((unsigned char *)g_104dfd98 + XI_BY(0x1a5f4, 0x1ac44) + ((int32_t)param_2) * XI_BY(4, 8)) = param_1;
    {
        *out_eax = (param_2 & 0xffffff00u) | 1u;
        return;
    }
L_100f0c41:;
    {
        *out_eax = param_2 & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_set_slot_value(a0, a1, a2, a3) diary_set_slot_value((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
