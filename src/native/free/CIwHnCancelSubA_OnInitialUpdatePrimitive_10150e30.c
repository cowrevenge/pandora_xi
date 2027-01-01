/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150e30 */
#define XI_TYPED
#include "CIwHnCancelSubA_OnInitialUpdatePrimitive_10150e30.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uint32_t CIwHnCancelSubA_OnInitialUpdatePrimitive(struct o_10150e30_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    struct o_1012bf60_v5 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_8;
        *out_edx = in_edx;
        (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&self->f_14), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t1 = (*out_edx);
        t2 = ((uint32_t)((int16_t)self->f_14)) + 4u;
        t3 = self->f_16;
        self->f_1c = t2;
        t4 = ((uint32_t)((int16_t)t3)) + 8u;
        self->f_20 = t4;
        eax = t2;
        edx = t1;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnCancelSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) (XI_SP(a3) CIwHnCancelSubA_OnInitialUpdatePrimitive((struct o_10150e30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
