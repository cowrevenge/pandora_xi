/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260dd0 */
#define XI_TYPED
#include "CBaseMediaFilter_dtor_10260dd0.h"
#include "CBaseObject_dtor_10265980.h"

void CBaseMediaFilter_dtor(uint32_t pnx_entry, struct o_10260dd0_1 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *in_fs_base, struct o_10260dd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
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
            in_esi = l_14;
            loc_c = l_c;
            *out_esi = l_14;
            goto E_10260dfc;
        case 2:
            eax = (uintptr_t)((struct o_100030c0_v5 **)(*out_eax));
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_14;
            loc_c = l_c;
            *out_esi = l_14;
            goto E_10260e09;
        default:
            break;
    }
E_10260dd0:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327898;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_10 = (uintptr_t)self;
    l_4 = 0u;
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
        l_18 = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v5 **)eax);
        *out_edx = in_edx;
        t2 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v5 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v5 **)eax)), (uintptr_t)((struct o_100030c0_v5 **)eax));
        t3 = (uint32_t)(*out_edx);
        self->f_14 = 0;
        eax = t2;
        edx = t3;
        loc_c = l_c;
    }
E_10260e09:;
    l_4 = 0xffffffffu;
    *out_eax = eax;
    t4 = (uint32_t)((uint32_t)((XI_AT(-24) CBaseObject_dtor((void *)(&self->p_4), edx, &pnx_callee_ecx, out_edx)), 0u));
    t5 = (uint32_t)(*out_edx);
    t6 = l_c;
    *in_fs_base = t6;
    *out_esi = in_esi;
    *out_edx = t5;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseMediaFilter_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CBaseMediaFilter_dtor(((a0) == 0x10260dfcu ? 1u : (a0) == 0x10260e09u ? 2u : 0u), (struct o_10260dd0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (struct o_10260dd0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
