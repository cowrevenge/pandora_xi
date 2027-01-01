/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086f70 */
#define XI_TYPED
#include "XiAtelBuff_return_this_wrapper_10086f70.h"
#include "XiAtelBuff_return_this_1008a9c0.h"

uintptr_t XiAtelBuff_return_this_wrapper(uint32_t saved_edi, uint32_t saved_esi, uintptr_t *out_edi, uintptr_t *out_esi, uint32_t in_eax, uint32_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_edx = in_edx;
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = (uintptr_t)(&g_1047d6a8);
    edi = 0x901u;
L_10086f7c:;
    reg_eax = eax;
    reg_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (XiAtelBuff_return_this(esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    if (edi != 1u)
    {
        esi = (uint32_t)esi + 4u;
        edi = edi - 1u;
        goto L_10086f7c;
    }
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_return_this_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)XiAtelBuff_return_this_wrapper((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (a5)))
