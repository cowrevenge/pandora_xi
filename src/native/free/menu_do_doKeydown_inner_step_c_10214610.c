/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10214610 */
#define XI_TYPED
#include "menu_do_doKeydown_inner_step_c_10214610.h"
#include "menu_do_C_10214760.h"

void menu_do_doKeydown_inner_step_c(struct o_102145c0_0 *param_1, uint32_t param_2, uint32_t param_3, uintptr_t in_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t t1;
    t1 = ((param_1->f_16a + param_1->f_16c) + param_1->a_88[(int32_t)((uint32_t)param_1->f_144)]->f_1a) + ((uint32_t)((int16_t)param_1->a_88[(int32_t)((uint32_t)param_1->f_144)]->f_16));
    {
        l_c.f_0 = param_3;
        (XI_AT(-20) menu_do_C((struct o_10214760_0 *)param_1, param_2, t1, reg_eax, (*out_edx)));
    }
    *out_esi = in_esi;
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown_inner_step_c(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) menu_do_doKeydown_inner_step_c((struct o_102145c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
