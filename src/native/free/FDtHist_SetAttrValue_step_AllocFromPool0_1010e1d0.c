/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e1d0 */
#define XI_TYPED
#include "FDtHist_SetAttrValue_step_AllocFromPool0_1010e1d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uintptr_t FDtHist_SetAttrValue_step_AllocFromPool0(struct o_1010e1d0_0 *self, uintptr_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1010e1d0_v3 *t1;
    struct o_1010e1d0_v11 *t2;
    struct o_1010ba90_v2 *t3;
    t1 = ((XI_AT(-8) FDtDataSet_fn_101085e0(0xcu, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edx)), ((struct o_1010e1d0_v3 *)pnx_callee_eax));
    if (t1 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        ((struct o_1010e1d0_v3 *)eax)->f_8 = 0;
        ((struct o_1010e1d0_v3 *)eax)->f_0 = arg1;
        ((struct o_1010e1d0_v3 *)eax)->f_4 = 0u;
    }
    t2 = self->f_8;
    t3 = self->f_8->f_4;
    ((struct o_1010e1d0_v3 *)eax)->f_8 = (struct o_10019030_0 *)t2;
    ((struct o_1010e1d0_v3 *)eax)->f_4 = (uintptr_t)t3;
    if (t3 != 0)
    {
        ecx = (uintptr_t)t3;
        ((struct o_1010ba90_v2 *)ecx)->f_8 = (uintptr_t)((struct o_1010e1d0_v3 *)eax);
    }
    if (((struct o_1010e1d0_v3 *)eax)->f_8 != 0)
    {
        ecx = (uintptr_t)((struct o_1010e1d0_v3 *)eax)->f_8;
        ((struct o_10019030_0 *)ecx)->f_4 = (uintptr_t)((struct o_1010e1d0_v3 *)eax);
    }
    self->f_4->f_6 = (uint16_t)((uint16_t)(self->f_4->f_6 + 1u));
    return ((struct o_1010e1d0_v3 *)eax)->f_0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_SetAttrValue_step_AllocFromPool0(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtHist_SetAttrValue_step_AllocFromPool0((struct o_1010e1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5))))
