/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10291280 */
#define XI_TYPED
#include "SqBounds_ComputeBounds_wrapper_10291280.h"
#include "SqBounds_ComputeBounds_1028da40.h"

uintptr_t SqBounds_ComputeBounds_wrapper(struct o_10291280_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)arg1->f_34;
        if (((uintptr_t)(&arg1->a_14[0])) == 0)
        {
            edx = in_edx;
        }
        else
        {
            t1 = ((struct o_10291280_v6 *)eax)->f_14;
            t2 = ((struct o_10291280_v6 *)eax)->f_54;
            *out_eax = t1;
            *out_edx = t2;
            t3 = SqBounds_ComputeBounds((uintptr_t)(&arg1->a_14[0]), (struct o_1028da40_1 *)t2, t1, reg_ebx, reg_edi, reg_esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu);
            t4 = (*out_edx);
            eax = t3;
            edx = t4;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqBounds_ComputeBounds_wrapper(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqBounds_ComputeBounds_wrapper((struct o_10291280_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
