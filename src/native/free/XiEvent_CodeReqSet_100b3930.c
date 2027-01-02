/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b3930 */
#define XI_TYPED
#include "XiEvent_CodeReqSet_100b3930.h"
#include "REQSet_100b39a0.h"
#include "XiEvent_GetActorIndex_100afb00.h"
#include "XiEvent_XiEvent_get_operand_value_100afac0.h"

void XiEvent_CodeReqSet(struct o_100b3930_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_6 (*(struct o_10001520_v17 *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10001520_v17 l_6;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_c.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)(&l_6);
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = 2u;
    *out_edx = in_edx;
    t1 = (XiEvent_XiEvent_get_operand_value((struct o_100afac0_0 *)self, 2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    l_18.f_0 = t1;
    t3 = (uint32_t)(XI_AT(-28) XiEvent_GetActorIndex(0u, (struct o_100afb00_1 *)self, t1, (struct o_10005a40_v6732 *)(&l_4), (struct o_100af180_3 *)(&l_6), t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t3) != 1u)
    {
        goto L_100b3991;
    }
    t4 = self->f_20->a_1[self->f_256];
    l_10.f_0 = t4;
    t5 = self->f_20->a_6[self->f_256];
    l_14.f_0 = t5;
    t6 = self->f_8;
    l_18.f_0 = t6;
    t7 = l_4.f_0;
    l_1c.f_0 = (uint32_t)t7;
    {
        pnx_callee_eax = reg_eax;
        t8 = (XI_AT(-32) REQSet(0u, ((void *)(*out_ecx)), t4, t7, t6, t5, reg_edi, (*out_edx), (*out_esi), (struct o_100b39a0_9 *)(*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if (t8 != 2u)
    {
        goto L_100b3991;
    }
    self->f_25a = (uint8_t)1u;
    *out_esi = l_c.f_0;
    return;
L_100b3991:;
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 7u));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_6
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeReqSet(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiEvent_CodeReqSet((struct o_100b3930_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
