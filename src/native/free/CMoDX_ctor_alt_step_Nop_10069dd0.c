/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069dd0 */
#define XI_TYPED
#include "CMoDX_ctor_alt_step_Nop_10069dd0.h"
#include "MoDX_ClearByteTables_10069ea0.h"
#include "MoDX_Nop_10069e90.h"

uintptr_t CMoDX_ctor_alt_step_Nop(uint32_t pnx_entry, struct o_10069dd0_1 *self, struct o_10069dd0_2 *arg1, uintptr_t in_edx, uintptr_t in_esi, struct o_10069dd0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    uint32_t l_4;
#endif
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    struct o_10069dd0_v80 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10069dd0_2 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069ded;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069df1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069dfc;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069e01;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069e09;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069e0e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069e15;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069e17;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_c.f_0;
            *out_esi = l_c.f_0;
            goto E_10069e1e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10069e24;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10069e5a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10069e7e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10069e85;
        default:
            break;
    }
    l_c.f_0 = in_esi;
    l_10.f_0 = 8u;
    l_14.f_0 = (uintptr_t)(&l_8);
    self->f_dc8 = arg1;
    *out_eax = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)(&l_8);
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-12, (uintptr_t)g_103293f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)(&l_8), (uintptr_t)8u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10069ded:;
    if (eax == 0)
    {
    E_10069df1:;
        t4 = l_8;
        if ((uint32_t)l_8 > 1u)
        {
            eax = t4;
            ecx = t4;
        }
        else
        {
            eax = t4;
        E_10069dfc:;
            ecx = 1u;
        }
    E_10069e01:;
        if ((uint32_t)ecx >= l_4)
        {
            edx = l_4;
        E_10069e15:;
            eax = edx;
        }
        else
        {
            edx = l_4;
        E_10069e09:;
            if ((uint32_t)eax <= 1u)
            {
            E_10069e0e:;
                eax = 1u;
            }
        }
    E_10069e17:;
        l_10.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t5 = XI_CALL_AT(-12, (uintptr_t)g_1032940c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)eax);
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
E_10069e1e:;
    *out_eax = eax;
    t8 = XI_CALL_AT(-12, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    eax = t8;
E_10069e24:;
    t9 = self->f_dc8;
    self->f_ea8 = eax;
    self->f_eb4 = 0u;
    self->f_eb8 = 0u;
    self->f_ea4 = 0u;
    self->f_ea0 = 0u;
    l_10.f_0 = (uintptr_t)(&self->p_dcc);
    t10 = t9->f_c;
    l_14.f_0 = (uintptr_t)t10;
    XI_CALL_AT(-12, (uintptr_t)t10->f_0->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)t10->f_0, (uintptr_t)0u, 2u, (uintptr_t)t10, (uintptr_t)(&self->p_dcc));
E_10069e5a:;
    t11 = (uintptr_t)self->f_dc8->f_c;
    t12 = (uintptr_t)self->f_dc8;
    self->f_ebc = t11;
    self->f_ec0 = 0u;
    self->f_ec4 = 0u;
    *out_eax = t12;
    *out_edx = 0u;
    MoDX_Nop();
    t13 = 0u;
    t14 = (uint32_t)(*out_edx);
    eax = t13;
    edx = t14;
E_10069e7e:;
    *out_eax = eax;
    t15 = MoDX_ClearByteTables((struct o_10069ea0_0 *)self);
    eax = t15;
E_10069e85:;
    *out_esi = l_c.f_0;
    return eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_ctor_alt_step_Nop(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoDX_ctor_alt_step_Nop(((a0) == 0x10069dedu ? 1u : (a0) == 0x10069df1u ? 2u : (a0) == 0x10069dfcu ? 3u : (a0) == 0x10069e01u ? 4u : (a0) == 0x10069e09u ? 5u : (a0) == 0x10069e0eu ? 6u : (a0) == 0x10069e15u ? 7u : (a0) == 0x10069e17u ? 8u : (a0) == 0x10069e1eu ? 9u : (a0) == 0x10069e24u ? 10u : (a0) == 0x10069e5au ? 11u : (a0) == 0x10069e7eu ? 12u : (a0) == 0x10069e85u ? 13u : 0u), (struct o_10069dd0_1 *)(uintptr_t)(a1), (struct o_10069dd0_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct o_10069dd0_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
