/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001a8e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyMotionQue_ComputeFrameAdvance_1001a8e0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KzQue_Kill_1001b590.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CYyMotionQue_ComputeFrameAdvance(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d14;
    double d15;
    double d21;
    double d24;
    double d25;
    double d26;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d45;
    double d46;
    double d47;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_4_f;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    double x0;
    switch (pnx_entry)
    {
    case 0x1001a8f5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1001a8f5;
    case 0x1001a8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a8fc;
    case 0x1001a904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a904;
    case 0x1001a912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a912;
    case 0x1001a93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1001a93b;
    case 0x1001a942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1001a942;
    case 0x1001a94du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1001a94d;
    case 0x1001a95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a95b;
    case 0x1001a97cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1001a97c;
    case 0x1001a98au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a98a;
    case 0x1001a9a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a9a0;
    case 0x1001a9abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_4_f = xi_ldf32(pnx_sp0 + (-4)); goto E_1001a9ab;
    case 0x1001a9b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001a9b0;
    case 0x1001a9b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001a9b7;
    case 0x1001a9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a9ce;
    case 0x1001a9d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a9d5;
    case 0x1001a9ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a9dd;
    case 0x1001a9edu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a9ed;
    case 0x1001a9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001a9f4;
    case 0x1001aa0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa0a;
    case 0x1001aa11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa11;
    case 0x1001aa1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa1f;
    case 0x1001aa35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa35;
    case 0x1001aa46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa46;
    case 0x1001aa55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa55;
    case 0x1001aa69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001aa69;
    case 0x1001aa7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001aa7a;
    case 0x1001aa85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa85;
    case 0x1001aa99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aa99;
    case 0x1001aaa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aaa0;
    case 0x1001aaa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aaa8;
    case 0x1001aab8u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aab8;
    case 0x1001aabfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aabf;
    case 0x1001aad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aad5;
    case 0x1001aadcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aadc;
    case 0x1001aaeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001aaea;
    case 0x1001ab00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001ab00;
    case 0x1001ab11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001ab11;
    case 0x1001ab20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_1001ab20;
    case 0x1001ab30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ab30;
    case 0x1001ab41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ab41;
    case 0x1001ab4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1001ab4c;
    case 0x1001ab4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1001ab4e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        edx = in_edx;
        loc_10 = in_esi;
        loc_14 = in_edi;
        goto L_1001ab4e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    E_1001a8f5: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(uintptr_t)(self) + 0x34u), (*out_edx), (pnx_sp0_src - 0x18u), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    E_1001a8fc: ;
    if ((uint8_t)eax == 0u)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1001ab4e;
    }
    E_1001a904: ;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t3));
    *out_eax = t3;
    { pnx_callee_eax = (*out_eax); t4 = (YmResourceFile_fn_10072fb0(t3, &pnx_callee_eax), pnx_callee_eax); }
    eax = t4;
    E_1001a912: ;
    t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax + 0x34u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)(double)(int32_t)t5));
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    if ((xi_fsw(d7, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = t6;
        loc_8 = t6;
    }
    else
    {
        edx = t6;
        loc_8 = t6;
    E_1001a93b: ;
        t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t8));
    }
    E_1001a942: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1001ab4e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    E_1001a94d: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t9));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    *out_edx = edx;
    t10 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    { pnx_callee_eax = (*out_eax); t11 = (YmResourceFile_fn_10072fb0(t9, &pnx_callee_eax), pnx_callee_eax); }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    E_1001a95b: ;
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x36u)) * (double)(XI_GLOBAL(float, 0x10329a08u))) * (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u)));
    xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)d14));
    d15 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (d15 != (double)(XI_GLOBAL(float, 0x10329990u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
        loc_4_f = (double)(float)d14;
        goto L_1001a9ab;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329990u)), (*pnx_top), 0u, in_fswx);
    loc_4_f = (double)(float)d14;
    E_1001a97c: ;
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t16));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    *out_edx = t16;
    t17 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    { pnx_callee_eax = (*out_eax); t18 = (YmResourceFile_fn_10072fb0(t16, &pnx_callee_eax), pnx_callee_eax); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
    E_1001a98a: ;
    d21 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + 0x36u)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    if (d21 != (double)(XI_GLOBAL(float, 0x10329a08u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
        loc_4_f = (double)xi_ldf32(pnx_sp0 + (-4));
        goto L_1001a9ab;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d21, (double)(XI_GLOBAL(float, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    E_1001a9a0: ;
    x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)) + (double)(XI_GLOBAL(float, 0x1032961cu)));
L_1001a9b7: ;
    E_1001a9b7: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (float)((float)x0));
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    d26 = (double)xi_ldf32(pnx_sp0 + (-12));
    if ((xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1001aa85;
    }
    E_1001a9ce: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        goto L_1001aa35;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    E_1001a9d5: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(eax - 1u));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001aa35;
    }
    E_1001a9dd: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0xffffffffu));
    if ((int32_t)arg2 < 3) goto L_1001aa0a;
    E_1001a9ed: ;
    *out_eax = arg2;
    *out_edx = edx;
    t27 = KzQue_Kill(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    E_1001a9f4: ;
    t29 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t29));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1001a9ab: ;
    E_1001a9ab: ;
    *out_edx = edx;
    t22 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t23 = (*out_edx);
    d24 = xi_fpop(pnx_st, pnx_top);
    eax = t22;
    edx = t23;
    x0 = d24;
    E_1001a9b0: ;
    x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)xi_ldf32(pnx_sp0 + (-4))) + (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u)));
    goto L_1001a9b7;
L_1001aa0a: ;
    E_1001aa0a: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    }
    else
    {
    E_1001aa11: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        *out_edx = edx;
        t30 = xi_ld32(XI_PTR(unsigned char *, arg1));
        t31 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t30 + 0x1fcu)), 0x12u, 0u, arg1, 0u, 1u, 1u);
        t32 = (*out_edx);
        eax = t31;
        edx = t32;
    }
    E_1001aa1f: ;
    t33 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t33));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1001aa35: ;
    E_1001aa35: ;
    d34 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (!(d34 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1001aa55;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_1001aa46: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0u));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1001aa55: ;
    E_1001aa55: ;
    d35 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    d36 = (double)xi_ldf32(pnx_sp0 + (-12));
    if ((xi_fsw(d35, d36, (*pnx_top), 1u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(d35, d36, (*pnx_top), 1u, in_fswx) & 0x100u;
        x0 = d35;
        goto L_1001ab4c;
    }
    eax = xi_fsw(d35, d36, (*pnx_top), 1u, in_fswx) & 0x100u;
    x0 = d35;
L_1001aa69: ;
    E_1001aa69: ;
    d37 = xi_fr(pnx_fcw, x0 - (double)xi_ldf32(pnx_sp0 + (-12)));
    d38 = (double)xi_ldf32(pnx_sp0 + (-12));
    if ((xi_fsw(d37, d38, (*pnx_top), 1u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(d37, d38, (*pnx_top), 1u, in_fswx) & 0x100u;
        x0 = d37;
        goto L_1001aa69;
    }
    eax = xi_fsw(d37, d38, (*pnx_top), 1u, in_fswx) & 0x100u;
    x0 = d37;
    E_1001aa7a: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (float)((float)x0));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1001aa85: ;
    E_1001aa85: ;
    d39 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    if (!(d39 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d39, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1001ab4e;
    }
    E_1001aa99: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
        goto L_1001ab00;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    E_1001aaa0: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(eax - 1u));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1001ab00;
    }
    E_1001aaa8: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0xffffffffu));
    if ((int32_t)arg2 < 3) goto L_1001aad5;
    E_1001aab8: ;
    *out_edx = edx;
    KzQue_Kill(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, pnx_fcw);
    t40 = (*out_edx);
    edx = t40;
    E_1001aabf: ;
    t41 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t41));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return t41;
L_1001aad5: ;
    E_1001aad5: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    E_1001aadc: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1));
        t42 = xi_ld32(XI_PTR(unsigned char *, arg1));
        pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t42 + 0x1fcu)), 0x12u, 0u, arg1, 0u, 1u, 1u);
        t43 = (*out_edx);
        edx = t43;
    }
    E_1001aaea: ;
    t44 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(t44));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return t44;
L_1001ab00: ;
    E_1001ab00: ;
    d45 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (!(d45 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1001ab20;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d45, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    E_1001ab11: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint32_t)(0x3f800000u));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1001ab20: ;
    E_1001ab20: ;
    d46 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
    if (!(d46 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d46;
        goto L_1001ab4c;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d46, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = d46;
L_1001ab30: ;
    E_1001ab30: ;
    d47 = xi_fr(pnx_fcw, x0 + (double)xi_ldf32(pnx_sp0 + (-12)));
    if (d47 < (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d47, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d47;
        goto L_1001ab30;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d47, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = d47;
    E_1001ab41: ;
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (float)((float)x0));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
L_1001ab4c: ;
    E_1001ab4c: ;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1001ab4e: ;
    E_1001ab4e: ;
    *out_esi = loc_10;
    *out_edi = loc_14;
    *out_edx = edx;
    return eax;
}
