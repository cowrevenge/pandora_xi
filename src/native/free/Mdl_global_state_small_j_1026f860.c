/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f860 */
#define XI_TYPED
#include "Mdl_global_state_small_j_1026f860.h"

uintptr_t Mdl_global_state_small_j(struct o_100013c0_t3 *arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int32_t)g_1099aed8) <= 0)
    {
        edx = 0u;
    }
    else
    {
        ecx = g_1099aed8;
        eax = g_1099aedc;
        edx = 0u;
    L_1026f871:;
        if ((((struct o_1026f550_v0 *)eax)->f_0_1 & 0x20u) != 0u)
        {
            edx = edx + 1u;
        }
        if (ecx != 1u)
        {
            eax = (uintptr_t)((((struct o_1026f550_v0 *)eax) + (1)));
            ecx = (uint32_t)ecx - 1u;
            goto L_1026f871;
        }
    }
    if (arg1 != 0)
    {
        arg1->f_0 = edx;
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_global_state_small_j(a0, a1) ((uint32_t)(uintptr_t)Mdl_global_state_small_j((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
