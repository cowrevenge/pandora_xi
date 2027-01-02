/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011df80 */
#define XI_TYPED
#include "CMoMsbRes_register_shape_sheet_1011df80.h"
#include "menu_shape_sheet_add_10120290.h"

uintptr_t CMoMsbRes_register_shape_sheet(struct o_1011df80_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10098ad0_v643 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_8;
    struct o_10098ad0_v643 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_edx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    l_4 = (struct o_10098ad0_v643 *)self;
    l_4 = (struct o_10098ad0_v643 *)(&self->a_0[12]);
    l_8.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    reg_edx = in_edx;
    t1 = ((XI_AT(-12) menu_shape_sheet_add((struct o_1011e360_v100 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&l_4), reg_ebp, reg_ebx, reg_edi, (uint32_t)reg_edx, reg_esi, &pnx_callee_eax, &reg_edx)), pnx_callee_eax);
    t2 = reg_edx;
    eax = t1;
    edx = t2;
    reg_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoMsbRes_register_shape_sheet(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoMsbRes_register_shape_sheet((struct o_1011df80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
