/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a1770 */
#define XI_TYPED
#include "SearthPcNameIndex_100a1770.h"
#include "NetCellFont_SelectNext_100e8c70.h"
#include "YkWndPartyLeader1_fn_100e8b80_100e8b80.h"

uintptr_t SearthPcNameIndex(void *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_edx = in_edx;
    t1 = YkWndPartyLeader1_fn_100e8b80(5u, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        edx = t3;
        goto L_100a1794;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
L_100a1786:;
    if (((struct o_100a1770_v8 *)eax)->f_14 == arg1)
    {
        goto L_100a17c2;
    }
    *out_eax = (uintptr_t)((struct o_100a1770_v8 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-16) NetCellFont_SelectNext((*out_edx), (*out_edx), &pnx_callee_eax, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100a1786;
    }
    edx = t6;
L_100a1794:;
    ecx = 0u;
L_100a1796:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        goto L_100a17af;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
    t7 = ((struct o_10077950_v12 *)eax)->f_74;
    if (((struct o_10077950_v12 *)eax)->f_78 == arg1)
    {
        edx = ((struct o_10077950_v12 *)eax)->f_78;
        goto L_100a17ca;
    }
    edx = ((struct o_10077950_v12 *)eax)->f_78;
L_100a17af:;
    if (((int32_t)(((uint32_t)ecx) + 1u)) < 2304)
    {
        ecx = ((uint32_t)ecx) + 1u;
        goto L_100a1796;
    }
    *out_edx = edx;
    return (uintptr_t)(&g_103d3c84);
L_100a17c2:;
    *out_edx = edx;
    return (uintptr_t)(&((struct o_100a1770_v8 *)eax)->p_2);
L_100a17ca:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)ecx)])->f_210 != 0u)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)] + 0x214u;
        goto L_100a17e9;
    }
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
    *out_edx = edx;
    return (uint32_t)ecx + 0x7cu;
L_100a17e9:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SearthPcNameIndex(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) SearthPcNameIndex((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
