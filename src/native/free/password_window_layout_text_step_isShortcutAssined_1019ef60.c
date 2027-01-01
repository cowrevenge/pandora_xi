/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019ef60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "password_window_layout_text_step_isShortcutAssined_1019ef60.h"
#include "fn_10311ef0_10311ef0.h"
#include "isShortcutAssined_1019ed70.h"

uint32_t password_window_layout_text_step_isShortcutAssined(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1019ef7au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1019ef7a;
    case 0x1019ef87u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1019ef87;
    case 0x1019ef93u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1019ef93;
    case 0x1019ef9bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1019ef9b;
    case 0x1019efa5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1019efa5;
    case 0x1019efa9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1019efa9;
    case 0x1019efb1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019efb1;
    case 0x1019efb8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1019efb8;
    case 0x1019efc8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019efc8;
    case 0x1019efccu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1019efcc;
    case 0x1019efeau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019efea;
    case 0x1019efecu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019efec;
    case 0x1019f01eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f01e;
    case 0x1019f02eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f02e;
    case 0x1019f039u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f039;
    case 0x1019f048u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f048;
    case 0x1019f04cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f04c;
    case 0x1019f04eu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f04e;
    case 0x1019f060u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f060;
    case 0x1019f06bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f06b;
    case 0x1019f077u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f077;
    case 0x1019f07bu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f07b;
    case 0x1019f07fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f07f;
    case 0x1019f0b1u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f0b1;
    case 0x1019f0b5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1019f0b5;
    case 0x1019f0c4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f0c4;
    case 0x1019f0cdu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f0cd;
    case 0x1019f0feu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f0fe;
    case 0x1019f107u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f107;
    case 0x1019f10bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f10b;
    case 0x1019f11au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f11a;
    case 0x1019f12fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f12f;
    case 0x1019f137u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f137;
    case 0x1019f142u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1019f142;
    case 0x1019f14du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1019f14d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
        goto L_1019f14d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    E_1019ef7a: ;
    if ((int32_t)arg1 >= 10) goto L_1019f14d;
    E_1019ef87: ;
    if ((int32_t)arg_0x8 >= (int32_t)arg1) goto L_1019f14d;
    edi = arg_0x8;
    E_1019ef93: ;
    if ((int32_t)edi <= 0) goto L_1019f14d;
    E_1019ef9b: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu));
    edx = 0x25u;
    loc_54 = in_ebx;
    loc_58 = in_esi;
    loc_5c = in_edi;
    loc_50 = (uint32_t)(uintptr_t)(self);
L_1019efa9: ;
    E_1019efa9: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    { pnx_callee_eax = eax; t1 = (isShortcutAssined(eax, &pnx_callee_eax), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_1019efb1: ;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    if (edx != 1u)
    {
        edx = edx - 1u;
        loc_48 = eax;
        goto L_1019efa5;
    }
    loc_48 = eax;
    E_1019efb8: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebp));
    arg_0x8 = arg1 - edi;
    edx = arg1 - edi;
    ebp = 0x1037a834u;
    esi = (uint32_t)(uintptr_t)(self);
    loc_60 = in_ebp;
L_1019efcc: ;
    E_1019efcc: ;
    edi = ebp;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(pnx_sp0 + (-32), (uint8_t)((uint8_t)eax));
    t4 = ~ecx - 1u;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t4));
    if ((int32_t)arg1 <= 0)
    {
        ebx = t4;
    }
    else
    {
        ecx = t4;
        loc_44 = t4;
    E_1019efea: ;
        edx = arg1;
L_1019efec: ;
    E_1019efec: ;
        edi = ebp;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t5 = edi - ~ecx;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        esi = t5;
        edi = edi - 1u;
        ecx = ~ecx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ~ecx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        if (edx != 1u)
        {
            edx = edx - 1u;
            goto L_1019efec;
        }
    E_1019f01e: ;
        edx = arg_0x8;
        ebx = loc_44;
        esi = xi_ld32(pnx_sp0 + (-80));
    }
    E_1019f02e: ;
    xi_st8(pnx_sp0 + (-64), (uint8_t)(0u));
    if ((int32_t)edx <= 0)
    {
        ecx = 0u;
    }
    else
    {
    E_1019f039: ;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edx));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edx));
        ecx = 0u;
        esi = (esi & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x10353e0cu));
        loc_44 = edx;
        loc_4c = edx;
L_1019f048: ;
    E_1019f048: ;
        if ((int32_t)ebx > 0)
        {
    E_1019f04c: ;
            edx = ebx;
L_1019f04e: ;
    E_1019f04e: ;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            xi_st16(XI_PTR(unsigned char *, edi - 1u), (uint16_t)((uint16_t)esi));
            if (edx != 1u)
            {
                edx = edx - 1u;
                goto L_1019f04e;
            }
        }
    E_1019f060: ;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(loc_4c - 1u));
        if (loc_4c != 1u)
        {
            loc_4c = loc_4c - 1u;
            goto L_1019f048;
        }
    E_1019f06b: ;
        ecx = loc_44;
        esi = xi_ld32(pnx_sp0 + (-80));
    }
    E_1019f077: ;
    if ((int32_t)ecx >= (int32_t)arg1)
    {
        eax = arg1;
    }
    else
    {
    E_1019f07b: ;
        edx = arg1 - ecx;
L_1019f07f: ;
    E_1019f07f: ;
        edi = ebp;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t6 = edi - ~ecx;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        esi = t6;
        edi = edi - 1u;
        ecx = ~ecx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ~ecx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        if (edx != 1u)
        {
            edx = edx - 1u;
            goto L_1019f07f;
        }
    E_1019f0b1: ;
        esi = xi_ld32(pnx_sp0 + (-80));
    }
    E_1019f0b5: ;
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_48));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_60)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); t7 = fn_10311ef0(0u, loc_48, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax, (*out_edi), loc_48, (*out_esi), eax, (pnx_sp0_src - 0x6cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
    E_1019f0c4: ;
    if (eax == 0u) goto L_1019f10b;
    edx = eax;
L_1019f0cd: ;
    E_1019f0cd: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t9 = ~ecx - 1u;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    edi = edx;
    ecx = t9 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t9 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edx + t9));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); xi_st32(pnx_sp0 + (-84), (uint32_t)(xi_ld32(pnx_sp0 + (-84)))); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); t10 = fn_10311ef0(0u, edx + t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), t9, (*out_edi), edx + t9, (*out_esi), t9, (pnx_sp0_src - 0x6cu), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t11 = (*out_ecx);
    eax = t10;
    ecx = t11;
    E_1019f0fe: ;
    if (eax != 0u)
    {
        edx = eax;
        goto L_1019f0cd;
    }
    E_1019f107: ;
    esi = xi_ld32(pnx_sp0 + (-80));
L_1019f10b: ;
    E_1019f10b: ;
    if ((int32_t)(ebp + 4u) < (int32_t)0x1037a840u)
    {
        ebp = ebp + 4u;
        goto L_1019efc8;
    }
    E_1019f11a: ;
    t12 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u));
    t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x2cu));
    xi_st32(XI_PTR(unsigned char *, esi + 0x38u), (uint32_t)(t12));
    xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(0u));
    if (t13 == 0u)
    {
        eax = t13;
        ebp = xi_ld32(pnx_sp0 + (-96));
        goto L_1019f142;
    }
    eax = t13;
    edx = t12;
    ebp = xi_ld32(pnx_sp0 + (-96));
L_1019f12f: ;
    E_1019f12f: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    { pnx_callee_eax = eax; t14 = (isShortcutAssined(eax, &pnx_callee_eax), pnx_callee_eax); }
    eax = t14;
    E_1019f137: ;
    t15 = xi_ld32(XI_PTR(unsigned char *, esi + 0x34u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(t15));
    if (eax != 0u)
    {
        edx = t15;
        goto L_1019f12f;
    }
L_1019f142: ;
    E_1019f142: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    *out_ebp = ebp;
    return (eax & 0xffffff00u) | 1u;
L_1019efa5: ;
    E_1019efa5: ;
    eax = loc_48;
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    goto L_1019efa9;
L_1019efc8: ;
    E_1019efc8: ;
    edx = arg_0x8;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    goto L_1019efcc;
L_1019f14d: ;
    E_1019f14d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
}
