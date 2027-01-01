/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026f510 */
#define XI_TYPED
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t Mdl_GetEntryTable(struct o_10002780_0 *arg1, struct o_10004ed0_0 *arg2)
{
    uintptr_t ecx;
    if (((int32_t)g_1099aed8) <= 0)
    {
        goto L_1026f543;
    }
    if (g_1099aedc == 0)
    {
        goto L_1026f543;
    }
    ecx = g_1099aedc;
    if (arg1 != 0)
    {
        arg1->f_0 = ecx;
    }
    if (arg2 != 0)
    {
        arg2->f_0 = g_1099aed8;
    }
    return 1u;
L_1026f543:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_GetEntryTable(a0, a1) Mdl_GetEntryTable((struct o_10002780_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1))
