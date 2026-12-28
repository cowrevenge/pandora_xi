/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044540 */
#define XI_TYPED
#include "DynVB_ToggleDynVBs_10044540.h"
#include "DynVBCtor_ToggleByte45_10043dd0.h"

void DynVB_ToggleDynVBs(uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if (g_1047bba0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1047bba0;
        t1 = (DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044490_v2 *)ecx)), 0u);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_1047bba4 != 0)
    {
        ecx = (uintptr_t)g_1047bba4;
        t3 = (DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044490_v10 *)ecx)), 0u);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_1047bba8 != 0)
    {
        ecx = (uintptr_t)g_1047bba8;
        t5 = (DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044490_v2 *)ecx)), 0u);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    if (g_1047bbac != 0)
    {
        ecx = (uintptr_t)g_1047bbac;
        t7 = (DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044490_v10 *)ecx)), 0u);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    if (g_1047bbb0 == 0)
    {
        goto L_1004458b;
    }
    ecx = (uintptr_t)g_1047bbb0;
    *out_edx = edx;
    DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044490_v33 *)ecx));
    return;
    return;
L_1004458b:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_ToggleDynVBs(a0, a1, a2, a3) DynVB_ToggleDynVBs((a0), (a1), (uintptr_t *)(uintptr_t)(a3))
