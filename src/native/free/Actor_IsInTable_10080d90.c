/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080d90 */
#define XI_TYPED
#include "Actor_IsInTable_10080d90.h"

uint32_t Actor_IsInTable(struct o_1007ffa0_v199 *arg1, uint32_t in_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    if (((int16_t)g_10357bdc) < 0)
    {
        eax = g_10357bdc;
        goto L_10080db8;
    }
    eax = g_10357bdc;
    ecx = (uintptr_t)(&g_10357bdc);
    edx = (in_edx & 0xffff0000u) | arg1->f_14;
L_10080da7:;
    if (((uint16_t)edx) == ((uint16_t)eax))
    {
        goto L_10080dbb;
    }
    if (((int16_t)((struct o_10080d20_v71 *)ecx)[1].f_0) >= 0)
    {
        eax = (eax & 0xffff0000u) | ((struct o_10080d20_v71 *)ecx)[1].f_0;
        ecx = (uintptr_t)((((struct o_10080d20_v71 *)ecx) + (1)));
        goto L_10080da7;
    }
    eax = (eax & 0xffff0000u) | ((struct o_10080d20_v71 *)ecx)[1].f_0;
L_10080db8:;
    return (eax & 0xffffff00u) | 1u;
L_10080dbb:;
    return eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Actor_IsInTable(a0, a1) Actor_IsInTable((struct o_1007ffa0_v199 *)(uintptr_t)(a0), (a1))
