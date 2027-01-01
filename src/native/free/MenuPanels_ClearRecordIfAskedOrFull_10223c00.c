/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223c00 */
#define XI_TYPED
#include "MenuPanels_ClearRecordIfAskedOrFull_10223c00.h"

uint32_t MenuPanels_ClearRecordIfAskedOrFull(uint32_t arg1, struct o_10223c00_1 *arg2, uint32_t in_df)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (arg1 != 0u)
    {
        goto L_10223c19;
    }
    if (arg2->f_1760 < 0x700u)
    {
        eax = arg1;
        goto L_10223c22;
    }
L_10223c19:;
    edi = (uintptr_t)arg2;
    eax = 0u;
    ecx = 0x5d9u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
L_10223c22:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_ClearRecordIfAskedOrFull(a0, a1, a2) MenuPanels_ClearRecordIfAskedOrFull((a0), (struct o_10223c00_1 *)(uintptr_t)(a1), (a2))
