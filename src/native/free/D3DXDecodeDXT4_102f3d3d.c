/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f3d3d */
#define XI_TYPED
#include "D3DXDecodeDXT4_102f3d3d.h"
#include "D3DXDecodeDXT5_102f3660.h"
#include "DecodePremult_102f21fb.h"

uintptr_t D3DXDecodeDXT4(struct o_1027ba20_20 *arg1, struct o_10003710_v59 *arg2, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    t1 = (XI_AT(-12) D3DXDecodeDXT5(0u, (struct o_102f35dd_1 *)arg1, (uintptr_t)arg2, in_ebx, in_edi, in_edx, in_esi, (uint32_t)in_ebx, (struct o_10003710_t3 *)in_esi, (uintptr_t)arg2, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        *out_edx = edx;
        t3 = (XI_AT(0) DecodePremult((struct o_10003710_v59 *)arg1, eax, 0u, pnx_callee_st, &pnx_callee_top, 0u));
        t4 = (uint32_t)(*out_edx);
        if (((int32_t)t3) < 0)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            edx = t4;
            eax = 0u;
        }
    }
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXDecodeDXT4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) D3DXDecodeDXT4((struct o_1027ba20_20 *)(uintptr_t)(a0), (struct o_10003710_v59 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
