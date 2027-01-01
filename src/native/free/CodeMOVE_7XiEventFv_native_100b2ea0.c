/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b2ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeMOVE_7XiEventFv_native_100b2ea0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"
#include "XiEvent_getwork_100af4b0.h"

void CodeMOVE_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d17;
    double d18;
    double d2;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d3;
    double d32;
    double d36;
    double d38;
    double d4;
    double d45;
    double d7;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_c_f;
    uint32_t t1;
    uint32_t t15;
    uint32_t t16;
    uint32_t t19;
    uint32_t t20;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t5;
    uint32_t t6;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x100b2ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b2ec3;
    case 0x100b2ecau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b2eca;
    case 0x100b2f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b2f3e;
    case 0x100b2f6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b2f6e;
    case 0x100b300cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b300c;
    case 0x100b3068u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b3068;
    case 0x100b30a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b30a7;
    case 0x100b3136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b3136;
    case 0x100b314bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b314b;
    case 0x100b316fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b316f;
    case 0x100b31adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100b31ad;
    case 0x100b31c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); goto E_100b31c2;
    case 0x100b31d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b31d0;
    case 0x100b31d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b31d4;
    case 0x100b31e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b31e4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t1;
    E_100b30a7: ;
        *out_eax = eax;
        XiAtelBuff_TurnCancel(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)), (*out_eax), out_ecx, out_edx); t28 = 0u;
        t29 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t30 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
        t31 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        d32 = xi_fr(pnx_fcw, (double)(int32_t)t30 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t31 * 0x20u + 0x28u), (float)((float)d32));
        *out_edx = t31 << 5u;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t33 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t34 = (*out_edx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t33));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
        t35 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        d36 = xi_fr(pnx_fcw, (double)(int32_t)t33 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t35 * 0x20u + 0x30u), (float)((float)d36));
        *out_eax = t35 << 5u;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t37 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t37));
        d38 = xi_fr(pnx_fcw, (double)(int32_t)t37 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu), (float)((float)d38));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 8u)));
        loc_1c = in_esi;
        loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
    }
    else
    {
        eax = t1;
    E_100b2ec3: ;
        if (eax != 1u)
        {
            loc_1c = in_esi;
            loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
        }
        else
        {
    E_100b2eca: ;
            d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u)));
            xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d2));
            d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d3));
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d4));
            t5 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
            t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u)) + 0x1acu));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x154u), (float)((float)xi_fr(pnx_fcw, atan2(-d4, (double)(float)d2))));
            d7 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d4 * (double)(float)d4) + xi_fr(pnx_fcw, (double)(float)d2 * (double)(float)d2))));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d7));
            if (t6 == 0u)
            {
                loc_18_f = (double)(float)d3;
                goto L_100b300c;
            }
            ecx = (uint32_t)(uintptr_t)(self) + t5 * 0x20u;
            loc_14_f = (double)(float)d2;
            loc_18_f = (double)(float)d3;
            loc_10_f = (double)(float)d4;
            loc_c_f = d7;
    E_100b2f3e: ;
            t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t8));
            t9 = CTkInputCtrl_fn_10014cf0(t8, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d10 = xi_fpop(pnx_st, pnx_top);
            d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d10 * (double)xi_ldf32(pnx_sp0 + (-8))) * (double)(XI_GLOBAL(float, 0x1032b160u)));
            d12 = (double)xi_ldf32(pnx_sp0 + (-12));
            if ((xi_fsw(d11, d12, (*pnx_top), 0u, in_fswx) & 0x100u) == 0u)
            {
                loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
                goto L_100b300c;
            }
    E_100b2f6e: ;
            d13 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-12)));
            xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d13));
            d14 = xi_fr(pnx_fcw, d13 * (double)xi_ldf32(pnx_sp0 + (-24)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d14));
            t15 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
            t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t16));
            CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
            d17 = xi_fpop(pnx_st, pnx_top);
            d18 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * (double)xi_ldf32(pnx_sp0 + (-8))) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-20)))) + (double)xi_ldf32(pnx_sp0 + (-4)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u), (float)((float)d18));
            t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
            t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t20));
            CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
            d21 = xi_fpop(pnx_st, pnx_top);
            d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * (double)xi_ldf32(pnx_sp0 + (-4))) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-16)))) + (double)xi_ldf32(pnx_sp0 + (-8)));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u), (float)((float)d22));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
L_100b3068: ;
    E_100b3068: ;
            d26 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d26));
            t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t27 * 4u)) + 0x124u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t27 * 4u)) + 0x124u)) | 0x20000u));
        }
    }
    E_100b3136: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    E_100b314b: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
        t39 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u));
        if (!((xi_ld32(XI_PTR(unsigned char *, ecx + 0x128u)) >> 0xeu | t39 >> 0x15u | t39 >> 0x14u) & 1u))
        {
    E_100b316f: ;
            t40 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t40));
            t41 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t41));
            t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t42));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            if (eax != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
            {
                eax = t40;
                ecx = t42;
                edx = t41;
    E_100b31c2: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
                *out_eax = eax;
                t44 = VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ecx, edx, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), xi_as_f32(eax), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
                eax = t44;
            }
            else
            {
                eax = t40;
                ecx = t42;
                edx = t41;
    E_100b31ad: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x42480000u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
                *out_eax = eax;
                t43 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ecx, edx, (pnx_sp0_src - 0x34u), xi_as_f32(eax), pnx_st, pnx_top, pnx_fcw, out_ecx);
                eax = t43;
            }
    E_100b31d0: ;
            if ((uint8_t)eax != 1u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
    E_100b31d4: ;
                d45 = (double)xi_ldf32(pnx_sp0 + (-24));
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d45));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
    }
    E_100b31e4: ;
    *out_esi = loc_1c;
    *out_edi = in_edi;
    return;
L_100b300c: ;
    E_100b300c: ;
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u), (float)((float)d23));
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d24));
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u), (float)((float)d25));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
    loc_1c = in_esi;
    goto L_100b3068;
    return;
}
