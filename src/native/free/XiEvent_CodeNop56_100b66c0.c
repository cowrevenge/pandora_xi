/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b66c0 */
#define XI_TYPED
#include "XiEvent_CodeNop56_100b66c0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeNop56(struct o_100b0380_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(struct o_10001520_v17 *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10001520_v17 l_6;
    struct x_YmMcb l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t t1;
    uintptr_t t2;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_6);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 1u;
    *out_eax = (uintptr_t)(&l_6);
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 1u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    (XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_6), t2, (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi));
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    self->f_25a = (uint8_t)1u;
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_6
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeNop56(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_CodeNop56((struct o_100b0380_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
