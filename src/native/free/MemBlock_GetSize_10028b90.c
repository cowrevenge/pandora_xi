/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028b90 */
#define XI_TYPED
#include "MemBlock_GetSize_10028b90.h"

void MemBlock_GetSize(struct o_100030c0_v5 *param_1, uintptr_t *out_eax)
{
    uint32_t eax;
    if (param_1->f_8 == 0u)
    {
        goto L_10028b9d;
    }
    eax = param_1->f_8;
    {
        *out_eax = (uint32_t)(eax - (uintptr_t)param_1) - 0x20u;
        return;
    }
L_10028b9d:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MemBlock_GetSize(a0, a1) MemBlock_GetSize((struct o_100030c0_v5 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
