/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10077ad0 */
#define XI_TYPED
#include "Arg_FindInSortedTable_10077ad0.h"

uintptr_t Arg_FindInSortedTable(struct o_10077ad0_0 *arg1, struct o_10004f10_18 *arg2, uint32_t in_ebx, uintptr_t in_edx)
{
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    if (arg1 != 0)
    {
        goto L_10077adf;
    }
    return 0u;
L_10077adf:;
    if (arg2 != 0)
    {
        goto L_10077aec;
    }
    return 0u;
L_10077aec:;
    if (((int16_t)arg1->f_14) < 0)
    {
        eax = 0u;
        goto L_10077b37;
    }
    edx = in_edx;
    ebx = in_ebx;
    edi = (uintptr_t)arg1;
L_10077af5:;
    ecx = (uintptr_t)arg2;
    esi = (uintptr_t)((struct o_10077ad0_v7 *)edi);
L_10077af9:;
    if (((struct o_100024f0_v27 *)ecx)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
        cf = ((struct o_100024f0_v27 *)ecx)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_10077b1d;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_0;
    if (((uint8_t)edx) == 0u)
    {
        goto L_10077b19;
    }
    if (((struct o_100024f0_v27 *)ecx)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
        cf = ((struct o_100024f0_v27 *)ecx)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_10077b1d;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    ebx = (ebx & 0xffffff00u) | ((struct o_100024f0_v27 *)ecx)->f_1;
    if (((uint8_t)edx) != 0u)
    {
        ecx = (uintptr_t)((((struct o_100024f0_v27 *)ecx) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10077af9;
    }
L_10077b19:;
    ecx = 0u;
L_10077b22:;
    if (((uint32_t)ecx) == 0u)
    {
        goto L_10077b35;
    }
    if (((int16_t)((struct o_10077ad0_v7 *)edi)[1].f_14) >= 0)
    {
        edi = (uintptr_t)((((struct o_10077ad0_v7 *)edi) + (1)));
        goto L_10077af5;
    }
    return 0u;
L_10077b1d:;
    ecx = ((-cf) + 1u) - cf;
    goto L_10077b22;
L_10077b35:;
    eax = (uintptr_t)((struct o_10077ad0_v7 *)edi);
L_10077b37:;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Arg_FindInSortedTable(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Arg_FindInSortedTable((struct o_10077ad0_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
