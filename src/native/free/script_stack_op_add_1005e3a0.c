/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e3a0 */
#define XI_TYPED
#include "script_stack_op_add_1005e3a0.h"
#include "script_value_add_100685f0.h"
#include "script_value_copy_100685c0.h"
#include "script_value_free_owned_string_100683d0.h"

uintptr_t script_stack_op_add(struct o_1005e3a0_0 *self, struct o_1005e3a0_0 *arg1, struct o_100556e0_1 *arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100556e0_1 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100556e0_1 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    struct o_100556e0_1 *t1;
    uintptr_t t2;
    struct o_1005e3a0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)arg2;
    l_14.f_0 = (uintptr_t)(&l_8);
    t1 = ((struct o_100556e0_1 *)(XI_AT(-24) script_value_add((struct o_100685f0_0 *)self, &l_8, reg_edi, in_edx, reg_esi, (uintptr_t)arg2, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx)));
    t2 = (*out_edx);
    l_10.f_0 = (uintptr_t)t1;
    t3 = ((struct o_1005e3a0_0 *)script_value_copy(self, (struct o_1005e3a0_0 *)t1));
    t4 = t3->f_0;
    arg1->f_0 = t4;
    t5 = t3->f_4;
    arg1->f_4 = t5;
    {
        *out_edx = t4;
        (XI_AT(-16) script_value_free_owned_string((uintptr_t)(&l_8), reg_eax, out_edx));
    }
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_14
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_stack_op_add(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a5) script_stack_op_add((struct o_1005e3a0_0 *)(uintptr_t)(a0), (struct o_1005e3a0_0 *)(uintptr_t)(a1), (struct o_100556e0_1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))))
