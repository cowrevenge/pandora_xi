/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b31f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeMOVE2_100b31f0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeMOVE2(uint32_t pnx_entry, unsigned char *self, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d2;
    double d20;
    double d21;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d3;
    double d36;
    double d39;
    double d4;
    double d41;
    double d7;
    double d8;
    uint32_t eax;
    uint32_t ecx;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t22;
    uint32_t t23;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t40;
    uint32_t t5;
    uint32_t t6;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100b3213u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b3213;
    case 0x100b321au: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b321a;
    case 0x100b3298u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b3298;
    case 0x100b32c8u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b32c8;
    case 0x100b33a1u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b33a1;
    case 0x100b33fdu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b33fd;
    case 0x100b3428u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b3428;
    case 0x100b34b7u: eax = (*out_eax); ecx = (*out_ecx); in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b34b7;
    default: break;
    }

    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100b3428;
    }
    eax = t1;
    E_100b3213: ;
    if (eax != 1u) goto L_100b34b7;
    E_100b321a: ;
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u)));
    d3 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u)));
    d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u)));
    t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu));
    d7 = xi_fr(pnx_fcw, atan2(-xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u))), d2));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x154u), (float)((float)d7));
    d8 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * d4) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d2 * d2))));
    if (t6 == 0u) goto L_100b33a1;
    ecx = (uint32_t)(uintptr_t)(self) + t5 * 0x20u;
    loc_18_f = d2;
    loc_10_f = d3;
    loc_14_f = d4;
    loc_c_f = d8;
    E_100b3298: ;
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    t10 = CTkInputCtrl_fn_10014cf0(t9, in_fswx, pnx_st, pnx_top, pnx_fcw);
    d11 = xi_fpop(pnx_st, pnx_top);
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d11 * cow_bits2f(t9)) * (double)(XI_GLOBAL(float, 0x1032b160u)));
    if ((xi_fsw(d12, loc_c_f, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u) goto L_100b33a1;
    E_100b32c8: ;
    t13 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u));
    t14 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    d15 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / loc_c_f);
    CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    d16 = xi_fpop(pnx_st, pnx_top);
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d16 * cow_bits2f(t14)) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, d15 * loc_18_f)) + cow_bits2f(t13));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u), (float)((float)d17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u));
    t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * cow_bits2f(t19)) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, d15 * loc_10_f)) + cow_bits2f(t18));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d21));
    t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u));
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    d24 = xi_fpop(pnx_st, pnx_top);
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * cow_bits2f(t23)) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, d15 * loc_14_f)) + cow_bits2f(t22));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u), (float)((float)d25));
L_100b33fd: ;
    E_100b33fd: ;
    t29 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) + 0x124u)) | 0x20000u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) + 0x124u), (uint32_t)(t29));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
    *out_esi = in_esi;
    return;
L_100b33a1: ;
    E_100b33a1: ;
    d26 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u), (float)((float)d26));
    d27 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d27));
    d28 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u), (float)((float)d28));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    goto L_100b33fd;
L_100b3428: ;
    E_100b3428: ;
    *out_eax = eax;
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
    XiAtelBuff_TurnCancel(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t30 * 4u)), (*out_eax), out_ecx, out_edx); t31 = 0u;
    t32 = (*out_edx);
    *out_edx = t32;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t33 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t34 = (*out_edx);
    t35 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    d36 = xi_fr(pnx_fcw, (double)(int32_t)t33 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t35 * 0x20u + 0x28u), (float)((float)d36));
    *out_eax = t35 << 5u;
    *out_edx = t34;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t37 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t38 = (*out_edx);
    d39 = xi_fr(pnx_fcw, (double)(int32_t)t37 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u), (float)((float)d39));
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t40 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    d41 = xi_fr(pnx_fcw, (double)(int32_t)t40 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu), (float)((float)d41));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
L_100b34b7: ;
    E_100b34b7: ;
    *out_esi = in_esi;
    return;
}
