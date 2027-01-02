/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101278d0 */
#define XI_TYPED
#include "NetCellFont_FindSubstringIndex_101278d0.h"

uint32_t NetCellFont_FindSubstringIndex(uintptr_t self, uintptr_t arg1, struct o_101278d0_2 *arg2, uintptr_t arg3, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    if (((struct o_101278d0_1 *)arg1)->a_0[0] == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1012791a;
    }
    if (arg2->f_0 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1012791a;
    }
    eax = in_eax;
    ecx = self;
    edx = in_edx;
    edi = 0u;
L_101278eb:;
    if (((int32_t)edi) >= ((int32_t)arg3))
    {
        goto L_1012791a;
    }
    eax = arg1;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_101278d0_1 *)arg1)->a_0[0];
    edx = 0u;
    esi = (uint32_t)((uintptr_t)(((unsigned char *)arg2 + ((int32_t)edi))) - arg1);
L_101278fb:;
    if (((uint8_t)ecx) != (*(uint8_t *)((unsigned char *)((struct o_10004f10_v370 *)eax) + ((int32_t)((uint32_t)esi)))))
    {
        goto L_10127909;
    }
    if (((struct o_10004f10_v370 *)eax)[1].f_0 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
        eax = (uintptr_t)((((struct o_10004f10_v370 *)eax) + (1)));
        edx = ((uint32_t)edx) + 1u;
        goto L_101278fb;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10004f10_v370 *)eax)[1].f_0;
    edx = ((uint32_t)edx) + 1u;
L_10127909:;
    if (((struct o_101278d0_1 *)arg1)->a_0[(int32_t)((uint32_t)edx)] == 0u)
    {
        goto L_10127922;
    }
    if (arg2->a_1[(int32_t)edi] != 0u)
    {
        eax = (uintptr_t)arg2;
        edi = edi + 1u;
        goto L_101278eb;
    }
    eax = (uintptr_t)arg2;
L_1012791a:;
    *out_edx = edx;
    return 0xffffffffu;
L_10127922:;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_FindSubstringIndex(a0, a1, a2, a3, a4, a5, a6) NetCellFont_FindSubstringIndex((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_101278d0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
