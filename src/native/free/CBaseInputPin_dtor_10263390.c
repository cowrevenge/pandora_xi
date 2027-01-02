/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263390 */
#define XI_TYPED
#include "CBaseInputPin_dtor_10263390.h"
#include "CBasePin_dtor_10262560.h"

void CBaseInputPin_dtor(struct o_10263390_0 *self, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, uintptr_t *out_eax, uintptr_t *out_edx)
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
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327bd8;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)self;
    l_4.f_0 = 0u;
    if (self->f_9c == 0)
    {
        eax = (uintptr_t)self->f_9c;
        edx = in_edx;
        loc_c = t1;
    }
    else
    {
        eax = (uintptr_t)self->f_9c;
        loc_c = t1;
        l_18.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (uint32_t)(*out_edx);
        self->f_9c = 0;
        eax = t2;
        edx = t3;
    }
    l_4.f_0 = 0xffffffffu;
    ((XI_AT(-24) CBasePin_dtor((struct o_10262560_0 *)self, edx, reg_esi, in_fs_base, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = l_c.f_0;
    in_fs_base->f_0 = t4;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseInputPin_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CBaseInputPin_dtor((struct o_10263390_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10005a40_v6732 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
