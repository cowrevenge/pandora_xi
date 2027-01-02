/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026ff50 */
#define XI_TYPED
#include "Mdl_FindNthNegative_1026ff50.h"

void Mdl_FindNthNegative(uintptr_t arg1, struct o_10004ed0_0 *arg2)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t esi;
    if (g_1099aed0 == 0)
    {
        goto L_1026ff83;
    }
    ecx = g_1099aed0;
    if (((int32_t)g_1099aecc) <= 0)
    {
        goto L_1026ff83;
    }
    edx = g_1099aecc;
    eax = 0u;
    esi = 0u;
L_1026ff6e:;
    if (((int8_t)((struct o_1026fe80_v0 *)ecx)->f_0_1) >= 0)
    {
        goto L_1026ff78;
    }
    if (esi == arg1)
    {
        goto L_1026ff90;
    }
    esi = esi + 1u;
L_1026ff78:;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)edx))
    {
        eax = (uint32_t)eax + 1u;
        ecx = (uintptr_t)((((struct o_1026fe80_v0 *)ecx) + (1)));
        goto L_1026ff6e;
    }
L_1026ff83:;
    arg2->f_0 = 0xffffffffu;
    return;
L_1026ff90:;
    arg2->f_0 = eax;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mdl_FindNthNegative(a0, a1) Mdl_FindNthNegative((uintptr_t)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1))
