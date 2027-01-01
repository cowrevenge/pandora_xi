/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10279bc0 */
#define XI_TYPED
#include "SqmdModel_FindItemName_10279bc0.h"

void *SqmdModel_FindItemName(struct o_10279bc0_0 *arg1, uint32_t arg2, uintptr_t arg3)
{
    uint32_t eax;
    uintptr_t edx;
    uint32_t *esi;
    if (((int32_t)arg1->f_90) <= 0)
    {
        goto L_10279bf8;
    }
    edx = arg1->f_90;
    eax = 0u;
    esi = arg1->f_88;
L_10279be2:;
    if (esi[(int32_t)eax] != arg2)
    {
        goto L_10279bf3;
    }
    if (arg1->f_8c[(int32_t)eax] == arg3)
    {
        goto L_10279c02;
    }
L_10279bf3:;
    if (((int32_t)(eax + 1u)) < ((int32_t)edx))
    {
        eax = eax + 1u;
        goto L_10279be2;
    }
L_10279bf8:;
    return (void *)(&g_103b3d70);
L_10279c02:;
    return arg1->f_84[(int32_t)eax];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmdModel_FindItemName(a0, a1, a2) ((uint32_t)(uintptr_t)SqmdModel_FindItemName((struct o_10279bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2)))
