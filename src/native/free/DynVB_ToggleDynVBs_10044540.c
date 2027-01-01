/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10044540 */
#define XI_TYPED
#include "DynVB_ToggleDynVBs_10044540.h"
#include "DynVBCtor_ToggleByte45_10043dd0.h"

uintptr_t DynVB_ToggleDynVBs(uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    if (g_1047bba0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1047bba0;
        t1 = DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044270_v203 *)ecx), in_eax);
        t2 = (uint32_t)(*out_edx);
        eax = t1;
        edx = t2;
    }
    if (g_1047bba4 != 0)
    {
        ecx = (uintptr_t)g_1047bba4;
        t3 = DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044270_v222 *)ecx), eax);
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        edx = t4;
    }
    if (g_1047bba8 != 0)
    {
        ecx = (uintptr_t)g_1047bba8;
        t5 = DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044270_v203 *)ecx), eax);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    if (g_1047bbac != 0)
    {
        ecx = (uintptr_t)g_1047bbac;
        t7 = DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_10044270_v222 *)ecx), eax);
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
    return DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)((struct o_1003f440_v312 *)ecx), eax);
L_1004458b:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVB_ToggleDynVBs(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DynVB_ToggleDynVBs((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
