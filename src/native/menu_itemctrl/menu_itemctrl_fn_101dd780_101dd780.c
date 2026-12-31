/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dd780.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemctrl_fn_101dd780_101dd780.h"
#include "StringPageDestroyAll_10152f20.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"
#include "FsTextInput_get_language_10190140.h"
#include "YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper_101ba200.h"
#include "YkWndBazarMessage_decode_text_line_101ca570.h"
#include "fn_101c8f40_101c8f40.h"
#include "fn_10312031_10312031.h"

void menu_itemctrl_fn_101dd780(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xe8u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_c0;
    uint32_t loc_c4;
    uint32_t loc_c8;
    uint32_t loc_d4;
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
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101dd7b5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); goto E_101dd7b5;
    case 0x101dd7c5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd7c5;
    case 0x101dd7ceu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd7ce;
    case 0x101dd7d6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd7d6;
    case 0x101dd7f1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd7f1;
    case 0x101dd7ffu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd7ff;
    case 0x101dd803u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd803;
    case 0x101dd81du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd81d;
    case 0x101dd835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd835;
    case 0x101dd864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dd864;
    case 0x101dd87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dd87f;
    case 0x101dd8c6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd8c6;
    case 0x101dd8cau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd8ca;
    case 0x101dd8e4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd8e4;
    case 0x101dd8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd8fc;
    case 0x101dd90bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dd90b;
    case 0x101dd923u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dd923;
    case 0x101dd94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-204)); in_edi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-200)); *out_esi = xi_ld32(pnx_sp0 + (-204)); goto E_101dd94e;
    case 0x101dd960u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd960;
    case 0x101dd97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd97b;
    case 0x101dd98du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd98d;
    case 0x101dd994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd994;
    case 0x101dd997u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dd997;
    case 0x101dda0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101dda0b;
    case 0x101dda1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dda1d;
    case 0x101dda60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_101dda60;
    case 0x101dda61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_c8 = xi_ld32(pnx_sp0 + (-200)); loc_c4 = xi_ld32(pnx_sp0 + (-196)); loc_c0 = xi_ld32(pnx_sp0 + (-192)); goto E_101dda61;
    default: break;
    }
E_101dd780:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_edi));
    edi = arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(pnx_sp0 + (-188), (uint8_t)(0xccu));
    xi_st8(pnx_sp0 + (-187), (uint8_t)(3u));
    xi_st8(pnx_sp0 + (-186), (uint8_t)(0u));
    if (~ecx == 1u)
    {
        esi = in_esi;
        loc_c0 = in_ebx;
        loc_c4 = in_ebp;
        loc_c8 = in_edi;
    }
    else
    {
        ecx = ~ecx - 1u;
E_101dd7b5:
        xi_st32(pnx_sp0 + (-204), (uint32_t)(in_esi));
        if (arg2 == 0u) goto L_101dd94e;
E_101dd7c5:
        if ((xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) & 0x40u) == 0u) goto L_101dd94e;
E_101dd7ce:
        if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (48)) >> 8u & 0x40u) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (48));
E_101dd7f1:
            if (xi_ld8(XI_PTR(unsigned char *, arg2) + (33)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (37));
E_101dd8c6:
                if (!(eax & 1u))
                {
E_101dd8e4:
                    t28 = xi_ld8(XI_PTR(unsigned char *, arg2) + (34));
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(t28));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x59u));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xau));
                    *out_eax = t28;
                    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xd0u);
                    t29 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x59u, 0u, pnx_esp, 0xau, 0x59u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t30 = (*out_edx);
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(t29));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-184))));
                    eax = t29;
                    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-184));
                    edx = t30;
                    loc_d4 = t29;
                }
                else
                {
E_101dd8ca:
                    t25 = xi_ld8(XI_PTR(unsigned char *, arg2) + (36));
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(t25));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x7au));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xau));
                    *out_eax = eax;
                    *out_ecx = t25;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xd0u);
                    t26 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7au, 0u, pnx_esp, 0xau, 0x7au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t27 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(t26));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-184))));
                    eax = t26;
                    ecx = t27;
                    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-184));
                    loc_d4 = t26;
                }
E_101dd8fc:
                *out_ebx = 3u;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0xc4u;
                t31 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-184)), loc_d4, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t32 = (*out_ecx);
                t33 = (*out_edx);
                if (xi_ld8(XI_PTR(unsigned char *, arg2) + (32)) != 0x17u)
                {
                    eax = (t31 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (32));
                    ecx = t32;
                    edx = t33;
E_101dd923:
                    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint8_t)eax));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x12u));
                    *out_eax = (uint8_t)eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xccu;
                    t35 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), (uint8_t)eax, 0u, pnx_esp, 0x12u, (uint8_t)eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t36 = (*out_edx);
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(t35));
                    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-184))));
                    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg2 + 4u));
                    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x1037f14cu));
                    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
                    *out_ebx = 3u;
                    *out_edx = t36;
                    pnx_esp = pnx_sp0_src - 0xd4u;
                    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), 0x1037f14cu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t37 = (*out_edx);
                    edx = t37;
                }
                else
                {
                    eax = (t31 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (32));
                    ecx = t32;
E_101dd90b:
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2 + 4u));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x1037f16cu));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
                    *out_ebx = 3u;
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
                    pnx_esp = pnx_sp0_src - 0xc4u;
                    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), 0x1037f16cu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t34 = (*out_edx);
                    edx = t34;
                }
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (37));
E_101dd7ff:
                if (!(eax & 1u))
                {
E_101dd81d:
                    t5 = xi_ld8(XI_PTR(unsigned char *, arg2) + (34));
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(t5));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x59u));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xau));
                    *out_eax = t5;
                    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xd0u);
                    t6 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x59u, 0u, pnx_esp, 0xau, 0x59u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t7 = (*out_edx);
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(t6));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-184))));
                    eax = t6;
                    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-184));
                    edx = t7;
                    loc_d4 = t6;
                }
                else
                {
E_101dd803:
                    t2 = xi_ld8(XI_PTR(unsigned char *, arg2) + (36));
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(t2));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x7au));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xau));
                    *out_eax = eax;
                    *out_ecx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xd0u);
                    t3 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x7au, 0u, pnx_esp, 0xau, 0x7au, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t4 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(t3));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-184))));
                    eax = t3;
                    ecx = t4;
                    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-184));
                    loc_d4 = t3;
                }
E_101dd835:
                *out_ebx = 3u;
                *out_eax = eax;
                *out_ecx = ecx;
                pnx_esp = pnx_sp0_src - 0xc4u;
                t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-184)), loc_d4, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t9 = (*out_ecx);
                t10 = xi_ld8(XI_PTR(unsigned char *, arg2) + (35));
                xi_st32(pnx_sp0 + (-208), (uint32_t)(t10));
                xi_st32(pnx_sp0 + (-212), (uint32_t)(0x59u));
                xi_st32(pnx_sp0 + (-216), (uint32_t)(0xau));
                *out_ecx = t9;
                *out_edx = t10;
                pnx_esp = pnx_sp0_src - 0xd0u;
                t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x59u, 0u, pnx_esp, 0xau, 0x59u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                xi_st32(pnx_sp0 + (-212), (uint32_t)(t11));
                xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-176))));
                *out_ebx = 3u;
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-176));
                *out_ecx = t12;
                *out_edx = t13;
                pnx_esp = pnx_sp0_src - 0xc4u;
                t14 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-176)), t11, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t15 = (*out_ecx);
                t16 = (*out_edx);
                if (xi_ld8(XI_PTR(unsigned char *, arg2) + (32)) != 0x17u)
                {
                    eax = (t14 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (32));
                    ecx = t15;
E_101dd87f:
                    t18 = xi_ld8(XI_PTR(unsigned char *, arg2) + (33));
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(t18));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x12u));
                    *out_eax = eax;
                    *out_edx = t18;
                    pnx_esp = pnx_sp0_src - 0xccu;
                    t19 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t18, 0u, pnx_esp, 0x12u, t18, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t20 = (*out_edx);
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(t19));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-176))));
                    t21 = xi_ld8(XI_PTR(unsigned char *, arg2) + (32));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(t21));
                    xi_st32(pnx_sp0 + (-220), (uint32_t)(0x12u));
                    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-176));
                    *out_ecx = t21;
                    pnx_esp = pnx_sp0_src - 0xd4u;
                    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), t21, 0u, pnx_esp, 0x12u, t21, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t23 = (*out_ecx);
                    xi_st32(pnx_sp0 + (-216), (uint32_t)(t22));
                    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-184))));
                    xi_st32(pnx_sp0 + (-224), (uint32_t)(arg2 + 4u));
                    xi_st32(pnx_sp0 + (-228), (uint32_t)(0x1037f158u));
                    xi_st32(pnx_sp0 + (-232), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
                    *out_ebx = 3u;
                    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-184));
                    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), 0x1037f158u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t24 = (*out_edx);
                    edx = t24;
                }
                else
                {
                    eax = (t14 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (32));
                    edx = t16;
E_101dd864:
                    xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2 + 4u));
                    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x1037f16cu));
                    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
                    *out_ebx = 3u;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xc4u;
                    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), 0x1037f16cu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t17 = (*out_edx);
                    edx = t17;
                }
            }
        }
        else
        {
E_101dd7d6:
            xi_st32(pnx_sp0 + (-208), (uint32_t)(arg2 + 4u));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(0x1037f174u));
            xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
            *out_ebx = 3u;
            *out_edx = in_edx;
            pnx_esp = pnx_sp0_src - 0xc4u;
            *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), 0x1037f174u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1 = (*out_edx);
            edx = t1;
        }
L_101dd960: ;
E_101dd960:
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-188))));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
        *out_ebx = 3u;
        pnx_esp = pnx_sp0_src - 0xccu;
        *out_eax = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), (uint32_t)(pnx_sp0_src + (uint32_t)(-188)), 0u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        ebx = 3u;
        ebp = arg1;
L_101dd97b: ;
E_101dd97b:
        esi = ebp;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
        ecx = 0xau;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        eax = 0x27u;
L_101dd98d: ;
E_101dd98d:
        if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-168)))) != 0x20u) goto L_101dd997;
E_101dd994:
        if ((int32_t)(eax - 1u) >= 0)
        {
            eax = eax - 1u;
            goto L_101dd98d;
        }
        eax = eax - 1u;
L_101dd997: ;
E_101dd997:
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-167))), (uint8_t)(0u));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0x52u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        t39 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t39));
        xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        pnx_esp = pnx_sp0_src - 0xccu;
        t40 = (FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), 0x52u, 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), t39, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t41 = (*out_edx);
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        t42 = (fn_101c8f40((uint32_t)(pnx_sp0_src + (uint32_t)(-84))), 0u);
        t43 = (*out_ecx);
        xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        *out_ecx = t43;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        pnx_esp = pnx_sp0_src - 0xd0u;
        *out_eax = (YkRecvCallBack_wraps_sqPlayOnlineVulgarReplaceOffensiveWord_wrapper((uint32_t)(pnx_sp0_src + (uint32_t)(-84)), cf, in_df, edi, esi, of, pf, sf, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        xi_st32(pnx_sp0 + (-224), (uint32_t)(0x14fu));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        pnx_esp = pnx_sp0_src - 0xb8u;
        t46 = YkWndBazarMessage_decode_text_line(XI_CAST(unsigned char *, t44), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), 0u, edx, esi, (pnx_esp - 0x2cu), 0x14fu, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t47 = (*out_ecx);
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-204)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-224));
        pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-204))));
        af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-224)) ^ 0x14u ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-204))) >> 4u & 1u;
        zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0xccu;
        sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-204))) < 0;
        of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-224)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-204))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-204)) ^ 0x14u)) >> 0x1fu;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        if (t46 == ~ecx - 1u)
        {
            ecx = ~ecx - 1u;
        }
        else
        {
            edx = t46;
E_101dda0b:
            xi_st32(pnx_sp0 + (-208), (uint32_t)(0x1036c9a4u));
            t48 = edx + (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(t48));
            *out_ebx = ebx;
            *out_ecx = t48;
            pnx_esp = pnx_sp0_src - 0xc0u;
            *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), t48, 0x1036c9a4u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t49 = (*out_ecx);
            ecx = t49;
        }
E_101dda1d:
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0x52u));
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-84));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t50 = ~ecx - 1u;
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        pnx_esp = pnx_sp0_src - 0xccu;
        *out_eax = FsTextInput_get_language(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), t50, 0x52u, ebp, ebx, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), esi, ebp, ebx, edi, esi, (pnx_esp - 0x10u), 0x52u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t51 = (*out_edx);
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-188))));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-84))));
        *out_ebx = ebx;
        *out_eax = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-84)), (uint32_t)(pnx_sp0_src + (uint32_t)(-188)), 1u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            ebp = ebp + 0x28u;
            goto L_101dd97b;
        }
E_101dda60:
        esi = xi_ld32(pnx_sp0 + (-204));
        loc_c0 = xi_ld32(pnx_sp0 + (-192));
        loc_c4 = xi_ld32(pnx_sp0 + (-196));
        loc_c8 = xi_ld32(pnx_sp0 + (-200));
    }
E_101dda61:
    *out_ebx = loc_c0;
    *out_esi = esi;
    *out_edi = loc_c8;
    *out_ebp = loc_c4;
    return;
L_101dd94e: ;
E_101dd94e:
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x1037f144u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
    *out_ebx = 3u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
    pnx_esp = pnx_sp0_src - 0xc0u;
    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-168)), 0x1037f144u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t38 = (*out_edx);
    edx = t38;
    goto L_101dd960;
}
