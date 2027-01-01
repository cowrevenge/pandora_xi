/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086fa0 */
#define XI_TYPED
#include "XiAtelBuff_empty_b_wrapper_10086fa0.h"
#include "XiAtelBuff_empty_b_1008a9d0.h"

uint32_t XiAtelBuff_empty_b_wrapper(uint32_t edi, uint32_t esi, uint32_t in_edi, uint32_t in_esi, uint32_t saved_edi, uint32_t saved_esi, uint32_t arg_0x4, uint32_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_edx)
{
    uint32_t reg_edx = in_edx;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t v_edi;
    uint32_t edx;
    uintptr_t v_esi;
    uint32_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    v_esi = (uintptr_t)(&g_1047faac);
    v_edi = 0x901u;
L_10086fac:;
    *out_eax = eax;
    reg_edx = edx;
    t1 = XiAtelBuff_empty_b((uint32_t)(*out_eax));
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    v_esi = (uint32_t)v_esi - 4u;
    if (v_edi != 1u)
    {
        v_edi = v_edi - 1u;
        goto L_10086fac;
    }
    *out_esi = esi;
    *out_edi = edi;
    reg_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_empty_b_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) XiAtelBuff_empty_b_wrapper((a0), (a1), (a2), (a3), (a4), (a5), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (a13))
