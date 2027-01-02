/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f7d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_GetEntryWord0_1026f7d0.h"

void Mdl_GetEntryWord0(uintptr_t param_1, struct o_100013c0_t3 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    uint32_t t1;
    t1 = *(uint32_t *)((unsigned char *)g_1099aedc + ((int32_t)((uint32_t)param_1)) * XI_BY(192, 212));
    param_2->f_0 = t1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_GetEntryWord0(a0, a1, a2, a3) Mdl_GetEntryWord0((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
