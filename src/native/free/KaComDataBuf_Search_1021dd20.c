/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021dd20 */
#define XI_TYPED
#include "KaComDataBuf_Search_1021dd20.h"

uintptr_t KaComDataBuf_Search(void *self, struct o_1021dd20_v9 **arg1, struct o_1021d9b0_v373 *arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_1021dd20_v9 *eax;
    uintptr_t edx;
    uintptr_t t1;
    if (arg2 == 0)
    {
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        XI_CALL_AT(0, (uintptr_t)arg2->f_0->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)arg2);
        t1 = (*out_edx);
        edx = t1;
    }
    if ((*arg1) != 0)
    {
        eax = *arg1;
        XI_CALL_AT(-8, (uintptr_t)eax->f_0->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax->f_0, (uintptr_t)eax);
    }
    *arg1 = (struct o_1021dd20_v9 *)arg2;
    return (uintptr_t)arg2;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_Search(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) KaComDataBuf_Search((void *)(uintptr_t)(a0), (struct o_1021dd20_v9 **)(uintptr_t)(a1), (struct o_1021d9b0_v373 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
