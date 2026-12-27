/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10188a50 */
#define XI_TYPED
#include "Env_RampWindStrength_10188a50.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_103149e0_103149e0.h"

uintptr_t Env_RampWindStrength(uint32_t pnx_entry, struct o_10188a50_1 *self, uintptr_t in_eax, uint32_t in_edx, uintptr_t in_esi, uint32_t in_fswx, struct o_10188a50_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_8;
    uint32_t l_4;
#endif
    double d10;
    double d15;
    double d16;
    double d4;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8;
            goto E_10188a59;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188a72;
        case 3:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188a77;
        case 4:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8;
            goto E_10188a96;
        case 5:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_esi = l_8;
            goto E_10188aa4;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188aa6;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188ab0;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188ab5;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188ad9;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_esi;
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188af8;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_esi = l_8;
            loc_4 = l_4;
            *out_esi = l_8;
            goto E_10188b02;
        default:
            break;
    }
E_10188a50:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, 0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
E_10188a59:;
    d5 = xi_fr(pnx_fcw, ((double)self->f_144) - x0);
    self->f_144 = (float)((float)d5);
    if (!(d5 < ((double)g_103295d8)))
    {
        loc_4 = (uintptr_t)self;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d5, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    E_10188a72:;
        *out_eax = eax;
        t6 = (XI_AT(-12) fn_103149e0((void *)ecx, edx, out_edx));
        eax = t6;
    E_10188a77:;
        t7 = xi_divs((uint32_t)eax, 0x3cu);
        t8 = xi_mods((uint32_t)eax, 0x3cu);
        t9 = self->f_140;
        self->f_140 = (uint32_t)((uint32_t)t9 ^ 1u);
        self->f_144 = (float)((float)((double)((int32_t)t8)));
        if (t9 == 1u)
        {
            edx = t8;
            loc_4 = t8;
            x0 = (double)((int32_t)t8);
        E_10188aa4:;
            ecx = 0x3cu;
        }
        else
        {
            edx = t8;
            loc_4 = t8;
            x0 = (double)((int32_t)t8);
        E_10188a96:;
            d10 = xi_fr(pnx_fcw, x0 * ((double)g_1032a404));
            self->f_144 = (float)((float)d10);
            ecx = 0x3cu;
        }
    }
E_10188aa6:;
    if (self->f_140 == 0)
    {
        eax = self->f_140;
        goto L_10188ad9;
    }
    eax = self->f_140;
E_10188ab0:;
    *out_eax = eax;
    t11 = (XI_AT(-12) fn_103149e0((void *)ecx, edx, out_edx));
    eax = t11;
E_10188ab5:;
    t12 = xi_divs((uint32_t)eax, self->f_13c);
    t13 = xi_mods((uint32_t)eax, self->f_13c);
    t14 = t13 + self->f_138;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)t14)) * ((double)g_103367d4));
    self->f_134 = (float)((float)d15);
    *out_esi = in_esi;
    return t12;
L_10188ad9:;
E_10188ad9:;
    d16 = xi_fr(pnx_fcw, ((double)self->f_134) - ((double)g_10329a18));
    self->f_134 = (float)((float)d16);
    if (!(d16 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d16, (double)g_103295d8, (*pnx_top), 0u, in_fswx));
    E_10188af8:;
        *(uint32_t *)&self->f_134 = 0u;
    }
E_10188b02:;
    *out_esi = in_esi;
    return eax;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_RampWindStrength(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) Env_RampWindStrength(((a0) == 0x10188a59u ? 1u : (a0) == 0x10188a72u ? 2u : (a0) == 0x10188a77u ? 3u : (a0) == 0x10188a96u ? 4u : (a0) == 0x10188aa4u ? 5u : (a0) == 0x10188aa6u ? 6u : (a0) == 0x10188ab0u ? 7u : (a0) == 0x10188ab5u ? 8u : (a0) == 0x10188ad9u ? 9u : (a0) == 0x10188af8u ? 10u : (a0) == 0x10188b02u ? 11u : 0u), (struct o_10188a50_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_10188a50_1 *)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
