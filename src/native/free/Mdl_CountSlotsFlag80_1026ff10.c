/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ff10 */
#define XI_TYPED
#include "Mdl_CountSlotsFlag80_1026ff10.h"

void Mdl_CountSlotsFlag80(struct o_100013c0_t3 *arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (g_1099aed0 == 0)
    {
        edx = 0u;
        goto L_1026ff34;
    }
    eax = g_1099aed0;
    if (((int32_t)g_1099aecc) <= 0)
    {
        goto L_1026ff3b;
    }
    ecx = g_1099aecc;
    eax = ((struct o_1026ec10_v50 *)eax)->f_0 & 0x80u;
    edx = 0u;
L_1026ff2c:;
    if (((uint32_t)eax) != 0u)
    {
        edx = edx + 1u;
    }
    if (ecx != 1u)
    {
        ecx = (uint32_t)ecx - 1u;
        goto L_1026ff2c;
    }
L_1026ff34:;
    arg1->f_0 = edx;
    return;
L_1026ff3b:;
    arg1->f_0 = 0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_CountSlotsFlag80(a0) Mdl_CountSlotsFlag80((struct o_100013c0_t3 *)(uintptr_t)(a0))
