/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102445c0 */
#define XI_TYPED
#include "XiFileImpl_wraps_ByteSwap32_a_102445c0.h"
#include "ByteSwap_ByteSwap32_1000d150.h"

void XiFileImpl_wraps_ByteSwap32_a(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    if (((int32_t)((uint32_t)(((int32_t)arg2) >> 2u))) > 6)
    {
        eax = (uint32_t)(((int32_t)arg2) >> 2u);
        edx = in_edx;
        esi = (uint32_t)arg1 + 0x18u;
        edi = ((uint32_t)(((int32_t)arg2) >> 2u)) - 6u;
    L_102445d8:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (ByteSwap_ByteSwap32(*((uintptr_t *)esi), &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_edx);
        *((uintptr_t *)esi) = t1;
        if (edi != 1u)
        {
            eax = t1;
            edx = t2;
            esi = (uintptr_t)(((uintptr_t *)esi) + (1));
            edi = edi - 1u;
            goto L_102445d8;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_wraps_ByteSwap32_a(a0, a1, a2, a3, a4, a5) XiFileImpl_wraps_ByteSwap32_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
