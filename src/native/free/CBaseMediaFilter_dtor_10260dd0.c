/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260dd0 */
#define XI_TYPED
#include "CBaseMediaFilter_dtor_10260dd0.h"
#include "CBaseObject_dtor_10265980.h"

uint32_t CBaseMediaFilter_dtor(uint32_t pnx_entry, struct o_10260dd0_1 *self, uint32_t in_edx, uint32_t in_esi, struct o_10005a40_v6732 *in_fs_base, struct o_10260dd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            in_edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            loc_c = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_10260dfc;
        case 2:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14.f_0;
            loc_c = l_c.f_0;
            *out_esi = l_14.f_0;
            goto E_10260e09;
        default:
            break;
    }
E_10260dd0:;
    l_4.f_0 = 0xffffffffu;
    l_8.f_0 = (uintptr_t)c_10327898;
    l_c.f_0 = in_fs_base->f_0;
    t1 = in_fs_base->f_0;
    in_fs_base->f_0 = (uintptr_t)(&l_c);
    l_10.f_0 = (uintptr_t)self;
    l_14.f_0 = in_esi;
    l_10.f_0 = (uintptr_t)self;
    l_4.f_0 = 0u;
    if (self->f_14 == 0)
    {
        eax = (uintptr_t)self->f_14;
        edx = in_edx;
        loc_c = t1;
    }
    else
    {
        eax = (uintptr_t)self->f_14;
        loc_c = t1;
    E_10260dfc:;
        l_18.f_0 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (uint32_t)(*out_edx);
        self->f_14 = 0;
        eax = t2;
        edx = t3;
        loc_c = l_c.f_0;
    }
E_10260e09:;
    l_4.f_0 = 0xffffffffu;
    *out_eax = eax;
    t4 = (XI_AT(-24) CBaseObject_dtor((void *)(&self->p_4), edx, &pnx_callee_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    t6 = l_c.f_0;
    in_fs_base->f_0 = t6;
    *out_esi = in_esi;
    *out_edx = t5;
    return t4;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CBaseMediaFilter_dtor(((a0) == 0x10260dfcu ? 1u : (a0) == 0x10260e09u ? 2u : 0u), (struct o_10260dd0_1 *)(uintptr_t)(a1), (a2), (a3), (struct o_10005a40_v6732 *)(uintptr_t)(a4), (struct o_10260dd0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
