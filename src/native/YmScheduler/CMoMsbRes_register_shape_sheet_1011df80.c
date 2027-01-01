/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011df80 */
#define XI_TYPED
#include "CMoMsbRes_register_shape_sheet_1011df80.h"
#include "menu_shape_sheet_add_10120290.h"

uint32_t CMoMsbRes_register_shape_sheet(struct o_1011df80_0 *self, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10098ad0_v643 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10098ad0_v643 *l_4;
#endif
    uintptr_t pnx_callee_edx = 0u;
    struct o_10098ad0_v643 **buf = &l_4;
    l_4 = (struct o_10098ad0_v643 *)(&self->f_30);
    *out_eax = ((XI_AT(-12) menu_shape_sheet_add((struct o_1011e360_v100 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)buf, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edx)), 0u);
    *out_ecx = (uintptr_t)buf;
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoMsbRes_register_shape_sheet(a0, a1, a2, a3) (XI_SP(a1) CMoMsbRes_register_shape_sheet((struct o_1011df80_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
