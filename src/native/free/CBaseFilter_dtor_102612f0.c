/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102612f0 */
#define XI_TYPED
#include "CBaseFilter_dtor_102612f0.h"
#include "CBaseObject_dtor_10265980.h"
#include "operator_delete_10311bf0.h"

void CBaseFilter_dtor(uint32_t pnx_entry, struct o_102612f0_1 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *in_fs_base, struct o_102612f0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_100030c0_v14 **)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_10261328;
        case 2:
            eax = (uintptr_t)((struct o_100030c0_v14 **)(*out_eax));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_14;
            *out_esi = l_14;
            goto E_10261335;
        default:
            break;
    }
E_102612f0:;
    l_4 = 0xffffffffu;
    l_8 = (uintptr_t)c_10327918;
    l_c = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (uintptr_t)(&l_c);
    l_10 = (uintptr_t)self;
    l_14 = in_esi;
    l_10 = (uintptr_t)self;
    l_4 = 0u;
    t2 = self->f_3c;
    l_18 = t2;
    (XI_AT(-28) operator_delete(t2, out_eax, &pnx_callee_ecx));
    t3 = (*out_edx);
    if (self->f_18 == 0)
    {
        eax = (uintptr_t)self->f_18;
        edx = t3;
    }
    else
    {
        eax = (uintptr_t)self->f_18;
        edx = t3;
    E_10261328:;
        l_18 = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_eax = (uintptr_t)((struct o_100030c0_v14 **)eax);
        *out_edx = edx;
        t4 = XI_CALL_AT(-20, (uintptr_t)(*((struct o_100030c0_v14 **)eax))->f_8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(*((struct o_100030c0_v14 **)eax)), (uintptr_t)((struct o_100030c0_v14 **)eax));
        t5 = (*out_edx);
        self->f_18 = 0;
        eax = t4;
        edx = t5;
    }
E_10261335:;
    l_4 = 0xffffffffu;
    ((XI_AT(-24) CBaseObject_dtor((void *)(&self->f_4), edx, &pnx_callee_ecx, out_edx)), 0u);
    t6 = l_c;
    *in_fs_base = t6;
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseFilter_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) CBaseFilter_dtor(((a0) == 0x10261328u ? 1u : (a0) == 0x10261335u ? 2u : 0u), (struct o_102612f0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (struct o_102612f0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
