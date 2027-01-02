/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102702b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Mdl_GetSlotWord0_102702b0.h"

uintptr_t Mdl_GetSlotWord0(uintptr_t param_1, struct o_100013c0_t3 *param_2, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t t1;
    uintptr_t t2;
    if (param_2 == 0)
    {
        eax = in_eax;
    }
    else
    {
        t1 = *(uint32_t *)((unsigned char *)g_1099aed0 + ((int32_t)((uint32_t)param_1)) * XI_BY(172, 212));
        t2 = g_1099aed0;
        param_2->f_0 = t1;
        eax = t2;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_GetSlotWord0(a0, a1, a2) ((uint32_t)(uintptr_t)Mdl_GetSlotWord0((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
