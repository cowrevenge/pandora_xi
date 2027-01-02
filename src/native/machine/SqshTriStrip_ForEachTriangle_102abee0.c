/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102abee0 */
#define XI_TYPED
#include "SqshTriStrip_ForEachTriangle_102abee0.h"

void SqshTriStrip_ForEachTriangle_102abee0(uintptr_t in_edx, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t in_edi, uintptr_t in_ebp, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = ((struct o_10299c50_v332 *)arg_0x4)->f_48->f_0;
    t2 = (uintptr_t)((struct o_10299c50_v332 *)arg_0x4)->f_48;
    g_109aaac0 = 0u;
    if (t1 != 0)
    {
        eax = t1;
        esi = (uint32_t)t2 + 4u;
        edx = in_edx;
        ebx = 0u;
        ebp = 0u;
        edi = 0u;
        loc_4 = eax;
    L_102abf0b:;
        if (((int32_t)((struct o_102abee0_v7 *)esi)->f_0) <= 0)
        {
            eax = ((struct o_102abee0_v7 *)esi)->f_0;
            esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (1)));
            goto L_102abf57;
        }
        eax = ((struct o_102abee0_v7 *)esi)->f_0;
        esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (1)));
    L_102abf14:;
        t3 = ((struct o_102abee0_v7 *)esi)[1].f_0;
        t4 = ((struct o_102abee0_v7 *)esi)->f_0;
        arg_0x4 = ((uint32_t)eax) - 3u;
        if (arg_0x8 == 0)
        {
            eax = ((uint32_t)eax) - 3u;
            ebx = t3;
            ebp = t4;
            edi = ((struct o_102abee0_v7 *)esi)[2].f_0;
            esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (3)));
        }
        else
        {
            eax = ((uint32_t)eax) - 3u;
            ebx = t3;
            ebp = t4;
            edi = ((struct o_102abee0_v7 *)esi)[2].f_0;
            esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (3)));
            XI_CALL_AT(-40, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)arg_0x8, (uintptr_t)0u, 0u);
            eax = (uint32_t)arg_0x4;
        }
        t5 = g_109aaac0 + 1u;
        g_109aaac0 = t5;
        if (((uint32_t)eax) != 0u)
        {
            goto L_102abf14;
        }
        edx = t5;
    L_102abfc7:;
        if (loc_4 != 1u)
        {
            loc_4 = (uint32_t)loc_4 - 1u;
            goto L_102abf0b;
        }
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_102abf57:;
    if ((-((uint32_t)eax)) != 0u)
    {
        eax = -((uint32_t)eax);
        ecx = 0u;
    L_102abf66:;
        if (ecx != 0u)
        {
            if (ecx != 1u)
            {
                ebx = edi;
            }
            else
            {
                ebp = edi;
            }
            eax = ((uint32_t)eax) - 1u;
            loc_8 = -ecx;
        }
        else
        {
            eax = ((uint32_t)eax) - 3u;
            ebx = ((struct o_102abee0_v7 *)esi)[1].f_0;
            ebp = ((struct o_102abee0_v7 *)esi)->f_0;
            esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (2)));
            loc_8 = 1u;
        }
        t6 = ((struct o_102abee0_v7 *)esi)->f_0;
        arg_0x4 = (uint32_t)eax;
        if (arg_0x8 == 0)
        {
            esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (1)));
            edi = t6;
        }
        else
        {
            esi = (uintptr_t)((((struct o_102abee0_v7 *)esi) + (1)));
            edi = t6;
            XI_CALL_AT(-40, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)arg_0x8, (uintptr_t)0u, 0u);
            eax = (uint32_t)arg_0x4;
        }
        t7 = g_109aaac0 + 1u;
        g_109aaac0 = t7;
        if (((uint32_t)eax) != 0u)
        {
            edx = t7;
            goto L_102abf62;
        }
        edx = t7;
    }
    goto L_102abfc7;
L_102abf62:;
    ecx = loc_8;
    goto L_102abf66;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_ForEachTriangle_102abee0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) SqshTriStrip_ForEachTriangle_102abee0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
