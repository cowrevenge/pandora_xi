/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023bfc0 */
#define XI_TYPED
#include "Font_MeasureTextAll2_wrapper_1023bfc0.h"
#include "Font_MeasureTextAll_1011d000.h"

uintptr_t Font_MeasureTextAll2_wrapper(void *self, struct o_1023bfc0_1 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_1011d000_0 *t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1->a_0[0].f_0 == 0)
    {
        edx = in_edx;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)arg1;
        ecx = (uintptr_t)self;
        edx = in_edx;
        esi = (uintptr_t)arg1;
        edi = 0u;
    L_1023bfcf:;
        *out_eax = (uintptr_t)((struct o_1023bfc0_v5 *)eax)->a_0[0].f_0;
        *out_edx = edx;
        t1 = ((struct o_1023bfc0_v5 *)eax)->a_0[0].f_0;
        t2 = ((XI_AT(0) Font_MeasureTextAll(t1, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), pnx_callee_eax);
        t3 = (uint32_t)(*out_edx);
        if (((int32_t)t2) <= ((int32_t)edi))
        {
            edx = t3;
        }
        else
        {
            eax = t2;
            edx = t3;
            edi = eax;
        }
        if (((struct o_1023bfc0_v18 *)esi)[1].f_0 != 0)
        {
            eax = (uintptr_t)((((struct o_1023bfc0_v18 *)esi) + (1)));
            ecx = (uintptr_t)((struct o_1023bfc0_v18 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_1023bfc0_v18 *)esi) + (1)));
            goto L_1023bfcf;
        }
    }
    *out_edx = edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureTextAll2_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) Font_MeasureTextAll2_wrapper((void *)(uintptr_t)(a0), (struct o_1023bfc0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
