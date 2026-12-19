/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_1019e550.h"
#include "Font_DrawStringDefault_10129ee0.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_1019e150.h"
#include "TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a_1019e040.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "free_ftol_10311c6c_10311c6c.h"

void TextInputFiles_DrawTextLines_step_ExtraDraw(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
unsigned af;
    unsigned cf;
    double d11;
    double d21;
    double d25;
    double d39;
    double d43;
    double d51;
    double d54;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1019e56bu: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1019e56b;
    case 0x1019e582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e582;
    case 0x1019e595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e595;
    case 0x1019e5e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e5e1;
    case 0x1019e5e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e5e6;
    case 0x1019e5f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e5f8;
    case 0x1019e600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e600;
    case 0x1019e606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e606;
    case 0x1019e616u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e616;
    case 0x1019e65du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e65d;
    case 0x1019e660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e660;
    case 0x1019e662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e662;
    case 0x1019e667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e667;
    case 0x1019e678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e678;
    case 0x1019e687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e687;
    case 0x1019e691u: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1019e691;
    case 0x1019e6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e6b1;
    case 0x1019e6cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e6ca;
    case 0x1019e6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e6de;
    case 0x1019e6e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e6e6;
    case 0x1019e6f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e6f0;
    case 0x1019e701u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e701;
    case 0x1019e75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e75e;
    case 0x1019e761u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e761;
    case 0x1019e763u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e763;
    case 0x1019e769u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e769;
    case 0x1019e7c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e7c8;
    case 0x1019e7cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e7cd;
    case 0x1019e7e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019e7e2;
    case 0x1019e7f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1019e7f1;
    default: break;
    }
E_1019e550:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(self + (4)) == 0u) goto L_1019e691;
E_1019e56b:
    t1 = arg_0x4;
    edi = arg5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if ((int32_t)(~ecx - 1u) < 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1019e7f1;
    }
    eax = t2;
    edx = in_edx;
    ebx = t1;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = t2;
L_1019e582: ;
E_1019e582:
    t3 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5 + eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t3));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t3;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-28)));
    t4 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a(t3);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
E_1019e5e1:
        if (eax != 0xfffffffeu)
        {
E_1019e662:
            if ((uint8_t)edx == 0x20u)
            {
E_1019e667:
                *out_edx = edx;
                d25 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(float, 0x10337188u)));
                xi_fpush(pnx_st, pnx_top, d25);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t26 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t27 = (*out_edx);
                edx = t27;
                ebx = ebx + t26;
            }
        }
        else
        {
E_1019e5e6:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            if ((int32_t)(~ecx - 1u) <= 32)
            {
                ecx = ~ecx - 1u;
            }
            else
            {
E_1019e5f8:
                xi_st8(self + (39), (uint8_t)((uint8_t)eax));
                ecx = 0x1fu;
            }
E_1019e600:
            if ((int32_t)ecx < 0) goto L_1019e678;
            edi = ecx;
L_1019e606: ;
E_1019e606:
            t14 = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
            *out_edx = t14;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t15 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step_a(t14);
            t16 = (*out_edx);
            if ((int32_t)t15 < 0)
            {
                eax = t15;
                edx = t16;
            }
            else
            {
                eax = t15;
E_1019e616:
                t17 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))))) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))))) + (32));
                t18 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))))) + (32));
                t19 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
                t20 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))));
                arg_0x4 = (uint32_t)(t17);
                d21 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
                xi_fpush(pnx_st, pnx_top, d21);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(arg6));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx - t22));
                *out_eax = arg4;
                *out_edx = arg2;
                t23 = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t20), ebx - t22, arg2, arg3, arg4, arg6, 0u, 0u, 0u, in_ebp, ebx, t20, edi, edx, esi, in_fswx, in_ebp, ebx, edi, edx, esi, arg3, arg4, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t24 = (*out_edx);
                eax = t23;
                edx = t24;
                ebx = ebx - t22;
            }
E_1019e65d:
            if ((int32_t)(edi - 1u) >= 0)
            {
                edi = edi - 1u;
                goto L_1019e606;
            }
E_1019e660: ;
        }
    }
    else
    {
        eax = t4;
E_1019e595:
        t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))))) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))))) + (32));
        t8 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))))) + (32));
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))));
        arg_0x4 = (uint32_t)(t7);
        d11 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc);
        xi_fpush(pnx_st, pnx_top, d11);
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(arg6));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg4));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx - t12));
        *out_edx = arg4;
        (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, t10), ebx - t12, arg2, arg3, arg4, arg6, 0u, 0u, 0u, in_ebp, ebx, t10, edi, edx, esi, in_fswx, in_ebp, ebx, edi, edx, esi, arg3, arg4, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        edx = t13;
        ebx = ebx - t12;
    }
L_1019e678: ;
E_1019e678:
    t28 = xi_ld32(pnx_sp0 + (-8)) - 1u;
    t29 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t28));
    if ((int32_t)(t29 - 1u) >= 0)
    {
        eax = t28;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = t28;
        goto L_1019e582;
    }
E_1019e687:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    return;
L_1019e691: ;
E_1019e691:
    t30 = arg_0x4;
    edi = arg5;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(pnx_sp0 + (-10), (uint8_t)(0u));
    t31 = ~ecx - 1u;
    arg_0x4 = (uint32_t)(t30);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
    if ((int32_t)(~ecx - 1u) < 0)
    {
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1019e7f1;
    }
    eax = t31;
    edx = in_edx;
    esi = t30;
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
    loc_8 = t31;
L_1019e6b1: ;
E_1019e6b1:
    t32 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg5 + eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t32));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t32;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
    t33 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step(t32);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint16_t)t33 != 0xfffeu)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
E_1019e763:
        if ((uint16_t)eax == 0xffffu)
        {
E_1019e7c8:
            if ((uint8_t)edx == 0x20u)
            {
E_1019e7cd:
                *out_edx = edx;
                d54 = xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(float, 0x10337188u)));
                xi_fpush(pnx_st, pnx_top, d54);
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
                t55 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t56 = (*out_edx);
                arg_0x4 = (uint32_t)(esi + t55);
                edx = t56;
                esi = esi + t55;
            }
        }
        else
        {
E_1019e769:
            t47 = arg_0x4;
            xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
            xi_stf32(pnx_sp0 + (-4), (float)((float)(double)(float)(double)(int32_t)t47));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(eax >> 8u)));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_ecx = ecx;
            *out_edx = (uint8_t)(eax >> 8u);
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t48 = (Font_DrawStringDefault((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t49 = (*out_ecx);
            t50 = (*out_edx);
            arg_0x4 = (uint32_t)(t48);
            d51 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc));
            xi_fpush(pnx_st, pnx_top, d51);
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            t52 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t52));
            arg_0x4 = (uint32_t)(t52);
            *out_edx = arg2;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
            pnx_gcall(0x10129f40u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t52), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
            t53 = (*out_edx);
            edx = t53;
            esi = t52;
        }
    }
    else
    {
        ecx = t34;
        edx = t35;
E_1019e6ca:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if ((int32_t)(~ecx - 1u) <= 32)
        {
            ecx = ~ecx - 1u;
        }
        else
        {
E_1019e6de:
            xi_st8(self + (39), (uint8_t)((uint8_t)eax));
            ecx = 0x1fu;
        }
E_1019e6e6:
        if ((int32_t)ecx < 0) goto L_1019e7e2;
        edi = ecx;
L_1019e6f0: ;
E_1019e6f0:
        t36 = (edx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, edi + (uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t36));
        *out_edx = t36;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        t37 = TextInputFiles_DrawTextLines_step_ExtraDraw_shared_step(t36);
        t38 = (*out_edx);
        if ((uint16_t)t37 == 0xffffu)
        {
            eax = t37;
            edx = t38;
        }
        else
        {
            eax = t37;
E_1019e701:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            d39 = (double)(float)(double)(int32_t)arg_0x4;
            xi_stf32(pnx_sp0 + (-4), (float)((float)d39));
            xi_st8(pnx_sp0 + (-12), (uint8_t)((uint8_t)eax));
            xi_st8(pnx_sp0 + (-11), (uint8_t)((uint8_t)(eax >> 8u)));
            *out_eax = eax;
            *out_ecx = (uint8_t)(eax >> 8u);
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            t40 = (Font_DrawStringDefault((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), eax, 0u, edi, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t41 = (*out_ecx);
            t42 = (*out_edx);
            arg_0x4 = (uint32_t)(t40);
            d43 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-4)) - xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)arg_0xc));
            xi_fpush(pnx_st, pnx_top, d43);
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
            t44 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t44));
            arg_0x4 = (uint32_t)(t44);
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
            *out_edx = arg6;
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-16)));
            t45 = pnx_gcall(0x10129f40u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t44), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-20))));
            t46 = (*out_edx);
            eax = t45;
            edx = t46;
            esi = t44;
        }
E_1019e75e:
        if ((int32_t)(edi - 1u) >= 0)
        {
            edi = edi - 1u;
            goto L_1019e6f0;
        }
E_1019e761: ;
    }
L_1019e7e2: ;
E_1019e7e2:
    t57 = xi_ld32(pnx_sp0 + (-8)) - 1u;
    t58 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t57));
    if ((int32_t)(t58 - 1u) >= 0)
    {
        eax = t57;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = t57;
        goto L_1019e6b1;
    }
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_1019e7f1: ;
E_1019e7f1:
    *out_ebx = loc_10;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = loc_14;
    return;
}
