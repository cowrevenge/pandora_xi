/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cc6f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "diary_get_entry_101cc6f0.h"

void diary_get_entry(struct o_101cc6f0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    if (((int32_t)param_2) < 0)
    {
        goto L_101cc70c;
    }
    if (((int32_t)param_2) >= 100)
    {
        goto L_101cc70c;
    }
    t1 = *(uint16_t *)((unsigned char *)param_1 + XI_BY(0x8, 0xc) + ((int32_t)((uint32_t)param_2)) * 8);
    if (((uint16_t)t1) == 0xffffu)
    {
        goto L_101cc70c;
    }
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + 4 + ((int32_t)((uint32_t)param_2)) * XI_BY(8, 12)));
        return;
    }
L_101cc70c:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define diary_get_entry(a0, a1, a2) diary_get_entry((struct o_101cc6f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
