/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnMove_Q211YmSoundElem18YmVolumeChangeTaskFv_native_10035940.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "YmSoundElem__SetEffectVolume_10036050.h"
#include "YmSoundElem__SetSystemVolume_100360a0.h"
#include "YmSoundElem__SetZoneVolume_10035fb0.h"
#include "YmSoundElem_fn_100360f0_100360f0.h"

uint32_t OnMove_Q211YmSoundElem18YmVolumeChangeTaskFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d10;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x10035949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10035949;
    case 0x1003595cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003595c;
    case 0x10035967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10035967;
    case 0x1003596cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003596c;
    case 0x1003598fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1003598f;
    case 0x10035996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10035996;
    case 0x100359a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359a0;
    case 0x100359a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359a8;
    case 0x100359b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359b2;
    case 0x100359bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359ba;
    case 0x100359c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359c4;
    case 0x100359ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359cc;
    case 0x100359d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359d6;
    case 0x100359d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100359d9;
    default: break;
    }

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    eax = t1;
    ecx = t2;
    edx = t3;
    x0 = d4;
    E_10035949: ;
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)) - x0);
    d6 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (float)((float)d5));
    if (!(d5 < d6))
    {
        x0 = d5;
        goto L_1003596c;
    }
    x0 = d5;
    E_1003595c: ;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    *out_edx = edx;
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t8 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 1u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    E_10035967: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1003596c: ;
    E_1003596c: ;
    d10 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)))) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) - 1u > 7u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) - 1u;
        loc_4_f = d10;
        goto L_100359d9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) - 1u;
    loc_4_f = d10;
    E_1003598f: ;
    switch (eax)
    {
    case 0: goto L_10035996;
    case 1: goto L_100359a8;
    case 3: goto L_100359ba;
    case 7: goto L_100359cc;
    case 2: case 4: case 5: case 6: goto L_100359d9;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_10035996: ;
    E_10035996: ;
    *out_eax = eax;
    *out_edx = edx;
    t18 = YmSoundElem__SetSystemVolume((pnx_sp0_src - 0x10u), xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
    E_100359a0: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100359a8: ;
    E_100359a8: ;
    *out_eax = eax;
    *out_edx = cow_f2bits(loc_4_f);
    t16 = YmSoundElem__SetEffectVolume((pnx_sp0_src - 0x10u), xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    E_100359b2: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100359ba: ;
    E_100359ba: ;
    *out_eax = cow_f2bits(loc_4_f);
    *out_edx = edx;
    t14 = YmSoundElem__SetZoneVolume(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), 0u, (pnx_sp0_src - 0x10u), xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    E_100359c4: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100359cc: ;
    E_100359cc: ;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-4), (uint32_t)(cow_f2bits(loc_4_f))); t12 = YmSoundElem_fn_100360f0(XI_CAST(struct YmSoundElem *, cow_f2bits(loc_4_f)), eax, (*out_edx), 0u, (pnx_sp0_src - 0x10u), xi_as_f32(cow_f2bits(loc_4_f)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx); }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    E_100359d6: ;
L_100359d9: ;
    E_100359d9: ;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax & 0xffffff00u;
}
