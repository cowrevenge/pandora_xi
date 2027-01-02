/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102146a0 */
#define XI_TYPED
#include "menu_do_doKeydown_inner_step_a_102146a0.h"
#include "menu_do_C_10214760.h"

void menu_do_doKeydown_inner_step_a(struct o_10214660_0 *self, uint32_t arg1, uint32_t arg2)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t reg_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t t1;
    t1 = ((self->f_16a + self->f_16c) + self->a_c[(int32_t)((uint32_t)self->f_150)]->f_1a) + ((uint32_t)((int16_t)self->a_c[(int32_t)((uint32_t)self->f_150)]->f_16));
    {
        l_c.f_0 = arg2;
        (XI_AT(-20) menu_do_C((struct o_10214760_0 *)self, arg1, t1, reg_eax, reg_edx));
    }
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_do_doKeydown_inner_step_a(a0, a1, a2, a3) (XI_SP(a3) menu_do_doKeydown_inner_step_a((struct o_10214660_0 *)(uintptr_t)(a0), (a1), (a2)))
