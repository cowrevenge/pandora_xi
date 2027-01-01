/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10319471 */
#define XI_TYPED
#include "write_multi_char_10319471.h"
#include "write_char_1031943c.h"

uintptr_t write_multi_char(void *self, struct o_100013c0_t3 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    if (((int32_t)arg2) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = arg2;
        ecx = (uintptr_t)self;
        edx = in_edx;
        edi = (uint32_t)arg2 - 1u;
    L_10319482:;
        *out_ecx = ecx;
        *out_edx = edx;
        ((XI_AT(-24) write_char(arg1, (struct o_1031943c_1 *)arg3, (uint32_t *)arg4, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t1 = (uint32_t)(*out_ecx);
        t2 = (uint32_t)(*out_edx);
        if (arg4->f_0 == 0xffffffffu)
        {
            edx = t2;
            goto L_1031949f;
        }
        ecx = t1;
        edx = t2;
        if (((int32_t)edi) > 0)
        {
            eax = edi;
            edi = edi - 1u;
            goto L_10319482;
        }
    }
L_1031949f:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define write_multi_char(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) write_multi_char((void *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
