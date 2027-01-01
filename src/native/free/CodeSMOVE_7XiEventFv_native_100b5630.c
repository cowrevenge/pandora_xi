/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b5630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeSMOVE_7XiEventFv_native_100b5630.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiAtelBuff_TurnCancel_1008af20.h"
#include "XiEvent_getwork_100af4b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CodeSMOVE_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d15;
    double d16;
    double d17;
    double d2;
    double d20;
    double d21;
    double d24;
    double d25;
    double d28;
    double d3;
    double d30;
    double d36;
    double d37;
    double d4;
    double d45;
    double d48;
    double d52;
    double d6;
    double d60;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    uint32_t loc_1c;
    double loc_c_f;
    uint32_t t1;
    uint32_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t22;
    uint32_t t23;
    uint32_t t26;
    uint32_t t27;
    uint32_t t29;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t38;
    uint32_t t39;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t46;
    uint32_t t47;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t7;
    uint32_t t8;
    switch (pnx_entry)
    {
    case 0x100b5653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b5653;
    case 0x100b565au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b565a;
    case 0x100b56e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b56e2;
    case 0x100b5712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b5712;
    case 0x100b5766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b5766;
    case 0x100b576eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); goto E_100b576e;
    case 0x100b57cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b57cd;
    case 0x100b58abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_100b58ab;
    case 0x100b5954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100b5954;
    case 0x100b5969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100b5969;
    case 0x100b598du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100b598d;
    case 0x100b59cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100b59cb;
    case 0x100b59e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100b59e0;
    case 0x100b59eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b59ee;
    case 0x100b59f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_100b59f2;
    case 0x100b5a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100b5a02;
    default: break;
    }

    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 1u));
    if (t1 == 0u)
    {
        edx = t1;
    E_100b58ab: ;
        *out_eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        XiAtelBuff_TurnCancel(xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t40 * 4u)), (*out_eax), out_ecx, out_edx); t41 = 0u;
        t42 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
        *out_edx = t42;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t43 = (XiEvent_getwork(2u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t44 = (*out_edx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
        d45 = xi_fr(pnx_fcw, (double)(int32_t)t43 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u), (float)((float)d45));
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t46 = (XiEvent_getwork(4u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t46));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
        t47 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        d48 = xi_fr(pnx_fcw, (double)(int32_t)t46 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t47 * 0x20u + 0x30u), (float)((float)d48));
        *out_edx = t47 << 5u;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t49 = (XiEvent_getwork(6u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t50 = (*out_edx);
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t49));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
        t51 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        d52 = xi_fr(pnx_fcw, (double)(int32_t)t49 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t51 * 0x20u + 0x2cu), (float)((float)d52));
        *out_eax = t51 << 5u;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t53 = (XiEvent_getwork(8u, (*out_esi), (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x38u), (uint16_t)((uint16_t)t53));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 0xau)));
        loc_1c = in_esi;
    }
    else
    {
        eax = t1;
    E_100b5653: ;
        if (eax != 1u)
        {
            loc_1c = in_esi;
        }
        else
        {
    E_100b565a: ;
            d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u)));
            xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d2));
            d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u)));
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d3));
            d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u)));
            xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d4));
            t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u));
            xi_stf32(XI_PTR(unsigned char *, t5 + 0x154u), (float)((float)xi_fr(pnx_fcw, atan2(-(double)(float)d3, (double)(float)d2))));
            d6 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d4 * (double)(float)d4) + xi_fr(pnx_fcw, (double)(float)d3 * (double)(float)d3)) + xi_fr(pnx_fcw, (double)(float)d2 * (double)(float)d2))));
            xi_stf32(pnx_sp0 + (-12), (float)((float)d6));
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x38u)) <= 0)
            {
                eax = t5;
                loc_1c = in_esi;
                loc_18_f = (double)(float)d4;
                goto L_100b5766;
            }
            ecx = (uint32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) << 5u;
            loc_14_f = (double)(float)d2;
            loc_10_f = (double)(float)d3;
            loc_18_f = (double)(float)d4;
            loc_c_f = d6;
    E_100b56e2: ;
            t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t7));
            t8 = CTkInputCtrl_fn_10014cf0(t7, in_fswx, pnx_st, pnx_top, pnx_fcw);
            d9 = xi_fpop(pnx_st, pnx_top);
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d9 * (double)xi_ldf32(pnx_sp0 + (-8))) * (double)(XI_GLOBAL(float, 0x1032b160u)));
            d11 = (double)xi_ldf32(pnx_sp0 + (-12));
            if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u) goto L_100b57cd;
    E_100b5712: ;
            d12 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x28u));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u), (float)((float)d12));
            d13 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x2cu));
            xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d13));
            t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u));
            d15 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x30u));
            xi_stf32(XI_PTR(unsigned char *, t14 + 0x148u), (float)((float)d15));
            eax = t14;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
L_100b5766: ;
    E_100b5766: ;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 2u)));
L_100b576e: ;
    E_100b576e: ;
            t31 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x38u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t31));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)(double)(int32_t)t31));
            *out_ecx = (uint32_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) << 5u;
            *out_edx = t31;
            t32 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
            t33 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            d36 = xi_fpop(pnx_st, pnx_top);
            d37 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - d36);
            xi_fpush(pnx_st, pnx_top, d37);
            t38 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 0x20u + 0x38u), (uint16_t)((uint16_t)t38));
            t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
            xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25au), (uint8_t)(1u));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t39 * 4u)) + 0x124u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t39 * 4u)) + 0x124u)) | 0x20000u));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
    }
    E_100b5954: ;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u));
    E_100b5969: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
        t54 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x120u));
        if (!((xi_ld32(XI_PTR(unsigned char *, ecx + 0x128u)) >> 0xeu | t54 >> 0x15u | t54 >> 0x14u) & 1u))
        {
    E_100b598d: ;
            t55 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t55));
            t56 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u));
            xi_st32(pnx_sp0 + (-4), (uint32_t)(t56));
            t57 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t57));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            if (eax != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
            {
                eax = t55;
                ecx = t57;
                edx = t56;
    E_100b59e0: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(ecx));
                *out_eax = eax;
                t59 = VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ecx, edx, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x30u), xi_as_f32(eax), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
                eax = t59;
            }
            else
            {
                eax = t55;
                ecx = t57;
                edx = t56;
    E_100b59cb: ;
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0x42480000u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edx));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(ecx));
                *out_eax = eax;
                t58 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ecx, edx, (pnx_sp0_src - 0x34u), xi_as_f32(eax), pnx_st, pnx_top, pnx_fcw, out_ecx);
                eax = t58;
            }
    E_100b59ee: ;
            if ((uint8_t)eax != 1u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
    E_100b59f2: ;
                d60 = (double)xi_ldf32(pnx_sp0 + (-24));
                xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d60));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
    }
    E_100b5a02: ;
    *out_esi = loc_1c;
    *out_edi = in_edi;
    return;
L_100b57cd: ;
    E_100b57cd: ;
    d16 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-12)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, d16 * (double)xi_ldf32(pnx_sp0 + (-24)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t18));
    t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t19));
    CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * (double)xi_ldf32(pnx_sp0 + (-8))) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-20)))) + (double)xi_ldf32(pnx_sp0 + (-4)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x140u), (float)((float)d21));
    t22 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t22));
    t23 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t23));
    CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    d24 = xi_fpop(pnx_st, pnx_top);
    d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * (double)xi_ldf32(pnx_sp0 + (-4))) * (double)(XI_GLOBAL(float, 0x1032b160u))) * (double)xi_ldf32(pnx_sp0 + (-24))) + (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x144u), (float)((float)d25));
    t26 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x148u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t26));
    t27 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)) + 0x168u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t27));
    CTkInputCtrl_fn_10014cf0(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u)), in_fswx, pnx_st, pnx_top, pnx_fcw);
    d28 = xi_fpop(pnx_st, pnx_top);
    t29 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x260u));
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d28 * (double)xi_ldf32(pnx_sp0 + (-4))) * (double)(XI_GLOBAL(float, 0x1032b160u))) * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(pnx_sp0 + (-16)))) + (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(XI_PTR(unsigned char *, t29 + 0x148u), (float)((float)d30));
    eax = t29;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18_f = (double)xi_ldf32(pnx_sp0 + (-24));
    goto L_100b576e;
    return;
}
