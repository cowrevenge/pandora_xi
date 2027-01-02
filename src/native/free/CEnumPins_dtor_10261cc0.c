/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10261cc0 */
#define XI_TYPED
#include "CEnumPins_dtor_10261cc0.h"
#include "CGenericList_dtor_10269ac0.h"

void CEnumPins_dtor(struct o_10261cc0_0 *self, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327a5b;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)self;
    self->f_0 = (uintptr_t)c_10340760;
    l_4.f_0 = 0u;
    t2 = (uint32_t)self->f_c + 0xcu;
    l_18.f_0 = t2;
    *out_eax = t2;
    *out_edx = in_edx;
    t3 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v5 **)t2))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)t2)), (uintptr_t)0u, 1u, (uintptr_t)t2);
    t4 = (*out_edx);
    l_4.f_0 = 0xffffffffu;
    ((XI_AT(-24) CGenericList_dtor((struct o_10269ac0_0 *)(&self->f_18), t4, reg_esi, in_fs_base, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t5 = l_c.f_0;
    in_fs_base->f_0 = t5;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnumPins_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CEnumPins_dtor((struct o_10261cc0_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
