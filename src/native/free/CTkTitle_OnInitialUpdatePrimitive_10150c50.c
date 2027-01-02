/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10150c50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkTitle_OnInitialUpdatePrimitive_10150c50.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

uintptr_t CTkTitle_OnInitialUpdatePrimitive(struct o_10150c50_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1012bf60_v5 *ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if ((*(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10))) == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = *(struct o_1012bf60_v5 **)((unsigned char *)self + XI_BY(0x8, 0x10));
        *out_edx = in_edx;
        (XI_AT(-16) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)ecx, reg_edi, reg_esi, (uintptr_t)(&self->a_0[0].f_14_4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
        t1 = (*out_edx);
        t2 = ((uint32_t)((int16_t)self->a_0[0].f_14_2)) + 4u;
        t3 = self->a_0[0].f_16_2;
        self->f_9c = t2;
        t4 = ((uint32_t)((int16_t)t3)) + 8u;
        self->f_a0 = t4;
        self->f_fc = t2;
        self->f_100 = t4;
        t5 = (((uint32_t)((int16_t)self->a_0[0].f_18_2)) - ((uint32_t)((int16_t)self->a_0[0].f_14_2))) - 8u;
        self->f_104 = t5;
        eax = t5;
        edx = t1;
    }
    self->f_448 = (uint16_t)0u;
    self->f_44c = 0xb4u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkTitle_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkTitle_OnInitialUpdatePrimitive((struct o_10150c50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
