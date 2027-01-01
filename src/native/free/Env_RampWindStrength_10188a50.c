/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10188a50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Env_RampWindStrength_10188a50.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "fn_103149e0_103149e0.h"

uint32_t Env_RampWindStrength(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d10;
    double d15;
    double d16;
    double d4;
    double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10188a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188a59;
    case 0x10188a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188a72;
    case 0x10188a77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188a77;
    case 0x10188a96u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188a96;
    case 0x10188aa4u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188aa4;
    case 0x10188aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188aa6;
    case 0x10188ab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188ab0;
    case 0x10188ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188ab5;
    case 0x10188ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188ad9;
    case 0x10188af8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188af8;
    case 0x10188b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10188b02;
    default: break;
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
    E_10188a59: ;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u)) - x0);
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (float)((float)d5));
    if (!(d5 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        loc_4 = (uint32_t)(uintptr_t)(self);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10188a72: ;
        *out_eax = eax;
        t6 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0xcu), out_edx);
        eax = t6;
    E_10188a77: ;
        t7 = xi_divs(eax, 0x3cu);
        t8 = xi_mods(eax, 0x3cu);
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u), (uint32_t)(t9 ^ 1u));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (float)((float)(double)(int32_t)t8));
        if (t9 == 1u)
        {
            edx = t8;
            loc_4 = t8;
            x0 = (double)(int32_t)t8;
    E_10188aa4: ;
            ecx = 0x3cu;
        }
        else
        {
            edx = t8;
            loc_4 = t8;
            x0 = (double)(int32_t)t8;
    E_10188a96: ;
            d10 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a404u)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x144u), (float)((float)d10));
            ecx = 0x3cu;
        }
    }
    E_10188aa6: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u));
        goto L_10188ad9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x140u));
    E_10188ab0: ;
    *out_eax = eax;
    t11 = fn_103149e0(XI_CAST(unsigned char *, ecx), edx, (pnx_sp0_src - 0xcu), out_edx);
    eax = t11;
    E_10188ab5: ;
    t12 = xi_divs(eax, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)));
    t13 = xi_mods(eax, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x13cu)));
    t14 = t13 + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x138u));
    d15 = xi_fr(pnx_fcw, (double)(int32_t)t14 * (double)(XI_GLOBAL(float, 0x103367d4u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (float)((float)d15));
    *out_esi = in_esi;
    return t12;
L_10188ad9: ;
    E_10188ad9: ;
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u)) - (double)(XI_GLOBAL(float, 0x10329a18u)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (float)((float)d16));
    if (!(d16 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_10188af8: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x134u), (uint32_t)(0u));
    }
    E_10188b02: ;
    *out_esi = in_esi;
    return eax;
}
