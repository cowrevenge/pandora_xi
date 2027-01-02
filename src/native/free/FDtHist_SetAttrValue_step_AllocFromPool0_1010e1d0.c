/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e1d0 */
#define XI_TYPED
#include "FDtHist_SetAttrValue_step_AllocFromPool0_1010e1d0.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uint32_t FDtHist_SetAttrValue_step_AllocFromPool0(struct o_1010e1d0_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1010e1d0_v11 *t1;
    struct o_1010e1d0_v19 *t2;
    struct o_10028cd0_v279 *t3;
    {
        pnx_callee_eax = reg_eax;
        reg_edx = in_edx;
        t1 = ((XI_AT(-12) FDtDataSet_fn_101085e0((void *)(intptr_t)0xcu, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &reg_edx)), ((struct o_1010e1d0_v11 *)pnx_callee_eax));
    }
    if (t1 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        ((struct o_1010e1d0_v11 *)eax)->f_8 = 0;
        ((struct o_1010e1d0_v11 *)eax)->f_0 = arg1;
        ((struct o_1010e1d0_v11 *)eax)->f_4 = 0u;
    }
    t2 = self->f_8;
    t3 = self->f_8->f_4;
    ((struct o_1010e1d0_v11 *)eax)->f_8 = (struct o_1002c7e0_v5 *)t2;
    ((struct o_1010e1d0_v11 *)eax)->f_4 = (uintptr_t)t3;
    if (t3 != 0)
    {
        ecx = (uintptr_t)t3;
        ((struct o_10028cd0_v279 *)ecx)->f_8 = (uintptr_t)((struct o_1010e1d0_v11 *)eax);
    }
    if (((struct o_1010e1d0_v11 *)eax)->f_8 != 0)
    {
        ecx = (uintptr_t)((struct o_1010e1d0_v11 *)eax)->f_8;
        ((struct o_1002c7e0_v5 *)ecx)->f_4 = (uintptr_t)((struct o_1010e1d0_v11 *)eax);
    }
    self->f_4->f_6 = (uint16_t)((uint16_t)(self->f_4->f_6 + 1u));
    return (uint32_t)((struct o_1010e1d0_v11 *)eax)->f_0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_SetAttrValue_step_AllocFromPool0(a0, a1, a2, a3, a4, a5) (XI_SP(a4) FDtHist_SetAttrValue_step_AllocFromPool0((struct o_1010e1d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
