/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023bfc0 */
#define XI_TYPED
#include "Font_MeasureTextAll2_wrapper_1023bfc0.h"

uintptr_t Font_MeasureTextAll2_wrapper(void *self, struct o_1006bba0_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (arg1->f_0 == 0u)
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
        *out_eax = *((uint32_t *)eax);
        *out_edx = edx;
        t1 = *((uint32_t *)eax);
        t2 = XI_CALL_AT(0, (uintptr_t)c_1011d010, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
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
        if (((struct o_100ca9b0_v31 *)esi)[1].f_0 != 0u)
        {
            eax = (uintptr_t)((((struct o_100ca9b0_v31 *)esi) + (1)));
            ecx = ((struct o_100ca9b0_v31 *)esi)[1].f_0;
            esi = (uintptr_t)((((struct o_100ca9b0_v31 *)esi) + (1)));
            goto L_1023bfcf;
        }
    }
    *out_edx = edx;
    return edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Font_MeasureTextAll2_wrapper(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) Font_MeasureTextAll2_wrapper((void *)(uintptr_t)(a0), (struct o_1006bba0_0 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
