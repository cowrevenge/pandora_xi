/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013bbf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_1013bbf0.h"
#include "format_hours_minutes_seconds_101c93c0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "fn_10312031_10312031.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_100fed70.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_a_100fed20.h"
#include "item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b_100fecd0.h"
#include "ntGameTimeDiff_10103a50.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t item_info_format_imbue_puzzle_line_step_ntGameTimeGet(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t loc_30;
    uint32_t loc_34;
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
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x1013bc0cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1013bc0c;
    case 0x1013bc1au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1013bc1a;
    case 0x1013bc28u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1013bc28;
    case 0x1013bc36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1013bc36;
    case 0x1013bc46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc46;
    case 0x1013bc52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc52;
    case 0x1013bc5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc5d;
    case 0x1013bc63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc63;
    case 0x1013bc70u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc70;
    case 0x1013bc75u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc75;
    case 0x1013bc7au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc7a;
    case 0x1013bc7fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc7f;
    case 0x1013bc84u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc84;
    case 0x1013bc89u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc89;
    case 0x1013bc8eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc8e;
    case 0x1013bc93u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc93;
    case 0x1013bc98u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc98;
    case 0x1013bc9fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bc9f;
    case 0x1013bcacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcac;
    case 0x1013bcb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcb0;
    case 0x1013bcbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcbf;
    case 0x1013bcc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcc5;
    case 0x1013bcceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcce;
    case 0x1013bcd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcd4;
    case 0x1013bcd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcd6;
    case 0x1013bcddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcdd;
    case 0x1013bce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bce1;
    case 0x1013bce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bce3;
    case 0x1013bcebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bceb;
    case 0x1013bcfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcfa;
    case 0x1013bcffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bcff;
    case 0x1013bd03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd03;
    case 0x1013bd09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd09;
    case 0x1013bd14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd14;
    case 0x1013bd1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd1f;
    case 0x1013bd21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd21;
    case 0x1013bd45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd45;
    case 0x1013bd50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd50;
    case 0x1013bd60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd60;
    case 0x1013bd66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd66;
    case 0x1013bd74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd74;
    case 0x1013bd7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd7a;
    case 0x1013bd8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bd8a;
    case 0x1013bdbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bdbd;
    case 0x1013bdcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013bdcd;
    case 0x1013be02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013be02;
    case 0x1013be12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013be12;
    case 0x1013be40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1013be40;
    default: break;
    }

    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)(self)));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x151cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        ebx = in_ebx;
        edi = in_edi;
        loc_30 = in_ebp;
        loc_34 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + 0x151cu));
    E_1013bc0c: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1528u)) == 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_30 = in_ebp;
            loc_34 = in_esi;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1528u));
    E_1013bc1a: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1524u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x1524u));
                ebx = in_ebx;
                edi = in_edi;
                loc_30 = in_ebp;
                loc_34 = in_esi;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax + 0x1524u));
    E_1013bc28: ;
                t1 = xi_ld8(XI_PTR(unsigned char *, esi));
                xi_st8(pnx_sp0 + (-40), (uint8_t)((uint8_t)t1));
                if ((uint8_t)t1 == 0u)
                {
                    ebx = in_ebx;
                    edi = in_edi;
                    loc_30 = in_ebp;
                    loc_34 = in_esi;
                }
                else
                {
                    edx = (in_edx & 0xffffff00u) | t1;
    E_1013bc36: ;
                    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
                    *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx));
                    *out_ecx = ecx;
                    *out_edx = edx;
                    t2 = xi_ld32(XI_PTR(unsigned char *, ecx));
                    t3 = xi_ld16(XI_PTR(unsigned char *, eax));
                    { pnx_callee_eax = (*out_eax); t4 = (ntGameTimeGet((pnx_sp0_src - 0x40u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t5 = (*out_ecx);
                    t6 = (*out_edx);
                    eax = t4;
                    ecx = t5;
                    edx = t6;
                    ebx = (in_ebx & 0xffff0000u) | t3;
    E_1013bc46: ;
                    if (arg_0xc == 0u)
                    {
                        esi = arg_0xc;
                        goto L_1013bcd4;
                    }
                    esi = arg_0xc;
    E_1013bc52: ;
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                    t7 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t7));
                    *out_eax = eax;
                    *out_ecx = t7;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t8 = (item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_b(t7, esi, &pnx_callee_eax), pnx_callee_eax); }
                    t9 = (*out_ecx);
                    t10 = (*out_edx);
                    eax = t8;
                    ecx = t9;
                    edx = t10;
    E_1013bc5d: ;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t11 = (ntGameTimeDiff(eax, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t12 = (*out_ecx);
                    t13 = (*out_edx);
                    eax = t11;
                    ecx = t12;
                    edx = t13;
    E_1013bc63: ;
                    if (arg2 == 0u)
                    {
                        edi = eax;
                        goto L_1013bc98;
                    }
                    edi = eax;
    E_1013bc70: ;
                    if (arg2 == 8u) goto L_1013bc98;
    E_1013bc75: ;
                    if (arg2 == 0xau) goto L_1013bc98;
    E_1013bc7a: ;
                    if (arg2 == 0xbu) goto L_1013bc98;
    E_1013bc7f: ;
                    if (arg2 == 0xcu) goto L_1013bc98;
    E_1013bc84: ;
                    if (arg2 == 0xdu) goto L_1013bc98;
    E_1013bc89: ;
                    if (arg2 == 0xeu) goto L_1013bc98;
    E_1013bc8e: ;
                    if (arg2 == 0xfu) goto L_1013bc98;
    E_1013bc93: ;
                    if (arg2 != 0x10u)
                    {
                        ebp = (uint32_t)(uintptr_t)(self);
                        goto L_1013bcd6;
                    }
L_1013bc98: ;
    E_1013bc98: ;
                    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u)) == 0u)
                    {
                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
                        ebp = (uint32_t)(uintptr_t)(self);
                        goto L_1013bcd6;
                    }
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u));
    E_1013bc9f: ;
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(arg2));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(ecx));
                    *out_ebx = ebx;
                    *out_eax = arg2;
                    t14 = (XI_GLOBAL(uint32_t, 0x105781a8u));
                    t15 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t14), ecx, arg2, (*out_ebx), edx, (pnx_sp0_src - 0x48u), &pnx_callee_ebx, out_ecx, out_edx);
                    t16 = (*out_ecx);
                    t17 = (*out_edx);
                    eax = t15;
                    ecx = t16;
                    edx = t17;
    E_1013bcac: ;
                    if ((uint8_t)eax == 0u) goto L_1013bcce;
    E_1013bcb0: ;
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                    t18 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-44)) + 0x24u));
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(t18));
                    *out_eax = t18;
                    *out_ecx = ecx;
                    *out_edx = xi_ld32(pnx_sp0 + (-44));
                    t19 = xi_ld32(pnx_sp0 + (-44));
                    { pnx_callee_eax = (*out_eax); t20 = (item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step_a(t18, esi, &pnx_callee_eax), pnx_callee_eax); }
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    eax = t20;
                    ecx = t21;
                    edx = t22;
    E_1013bcbf: ;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    { pnx_callee_eax = (*out_eax); t23 = (ntGameTimeDiff(eax, (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                    t24 = (*out_ecx);
                    t25 = (*out_edx);
                    eax = t23;
                    ecx = t24;
                    edx = t25;
    E_1013bcc5: ;
                    ebp = xi_ld32(pnx_sp0 + (-44));
L_1013bcdd: ;
    E_1013bcdd: ;
                    if (edi < eax)
                    {
    E_1013bce1: ;
                        edi = eax;
                    }
    E_1013bce3: ;
                    if (xi_ld8(pnx_sp0 + (-40)) != 0xffu)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-40));
    E_1013bcff: ;
                        if (esi != 0u)
                        {
    E_1013bd09: ;
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                            t29 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebp + 0x24u));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(t29));
                            *out_eax = eax;
                            *out_ecx = t29;
                            t30 = item_info_format_imbue_puzzle_line_step_ntGameTimeGet_shared_step(t29, esi);
                            t31 = (*out_ecx);
                            eax = t30;
                            ecx = t31;
    E_1013bd14: ;
                            arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 0);
                            if ((uint8_t)eax == 0u)
                            {
    E_1013bd1f: ;
                                edi = 0u;
                            }
                        }
                        else
                        {
    E_1013bd03: ;
                            arg_0xc = (arg_0xc & ~(0xffu << 0)) | ((uint32_t)(uint8_t)((uint8_t)eax) << 0);
                        }
    E_1013bd21: ;
                        t32 = (uint8_t)xi_ld32(pnx_sp0 + (-40));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(t32));
                        t33 = (uint8_t)arg_0xc;
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(t33));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10357fbcu));
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
                        *out_ebx = ebx;
                        *out_eax = t33;
                        *out_ecx = ecx;
                        *out_edx = t32;
                        { xi_st32(pnx_sp0 + (-68), (uint32_t)(t33)); xi_st32(pnx_sp0 + (-64), (uint32_t)(t32)); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); pnx_callee_eax = (*out_eax); t34 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x10357fbcu, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                        t35 = (*out_ecx);
                        t36 = (*out_edx);
                        eax = t34;
                        ecx = t35;
                        edx = t36;
    E_1013bd45: ;
                        if ((uint8_t)arg_0xc != 0u)
                        {
                            eax = (eax & 0xffffff00u) | (uint8_t)arg_0xc;
    E_1013bd60: ;
                            if ((uint8_t)eax == xi_ld8(pnx_sp0 + (-40)))
                            {
    E_1013bd66: ;
                                t38 = xi_ld32(pnx_sp0 + (-44));
                                xi_st32(XI_PTR(unsigned char *, t38 + 0x338u), (uint32_t)(0x80407090u));
                                edx = t38;
                            }
                        }
                        else
                        {
                            eax = (eax & 0xffffff00u) | (uint8_t)arg_0xc;
    E_1013bd50: ;
                            t37 = xi_ld32(pnx_sp0 + (-44));
                            xi_st32(XI_PTR(unsigned char *, t37 + 0x338u), (uint32_t)(0x80804020u));
                            ecx = t37;
                        }
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-40));
    E_1013bceb: ;
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x1036fe70u));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg1));
                        *out_ebx = ebx;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        { xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); xi_st32(pnx_sp0 + (-52), (uint32_t)(xi_ld32(pnx_sp0 + (-52)))); pnx_callee_eax = (*out_eax); t26 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg1, 0x1036fe70u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x48u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                        t27 = (*out_ecx);
                        t28 = (*out_edx);
                        eax = t26;
                        ecx = t27;
                        edx = t28;
    E_1013bcfa: ;
                    }
    E_1013bd74: ;
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    { xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); xi_st32(pnx_sp0 + (-56), (uint32_t)(xi_ld32(pnx_sp0 + (-56)))); t39 = format_hours_minutes_seconds(edi, (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x44u), out_ecx); }
                    t40 = (*out_ecx);
                    t41 = (*out_edx);
                    eax = t39;
                    ecx = t40;
                    edx = t41;
    E_1013bd7a: ;
                    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036c010u));
                    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                    *out_ebx = ebx;
                    *out_ecx = ecx;
                    { xi_st32(pnx_sp0 + (-68), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-64), (uint32_t)(xi_ld32(pnx_sp0 + (-64)))); xi_st32(pnx_sp0 + (-60), (uint32_t)(xi_ld32(pnx_sp0 + (-60)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036c010u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x50u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t42 = (*out_ecx);
                    ecx = t42;
    E_1013bd8a: ;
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
                    t43 = edi - ~ecx;
                    t44 = ecx;
                    edi = arg1;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t45 = edi;
                    esi = t43;
                    edi = t45 - 1u;
                    ecx = ~t44 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    t46 = xi_ld32(pnx_sp0 + (-36));
                    xi_st32(pnx_sp0 + (-80), (uint32_t)(t46));
                    ecx = ~t44 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    *out_ebx = ebx;
                    *out_eax = t46;
                    *out_edx = ~t44;
                    { xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); xi_st32(pnx_sp0 + (-72), (uint32_t)(xi_ld32(pnx_sp0 + (-72)))); t47 = format_hours_minutes_seconds(xi_ld32(pnx_sp0 + (-80)), (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx); }
                    t48 = (*out_edx);
                    eax = t47;
                    edx = t48;
    E_1013bdbd: ;
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x1036fe68u));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                    *out_ebx = ebx;
                    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                    { xi_st32(pnx_sp0 + (-84), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-80), (uint32_t)(xi_ld32(pnx_sp0 + (-80)))); xi_st32(pnx_sp0 + (-76), (uint32_t)(xi_ld32(pnx_sp0 + (-76)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036fe68u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x60u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t49 = (*out_ecx);
                    ecx = t49;
    E_1013bdcd: ;
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY((uint8_t)ebx);
                    af = 0u;
                    zf = (uint16_t)ebx == 0u;
                    sf = (int32_t)(uint16_t)ebx < 0;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint16_t)ebx));
                    t50 = edi - ~ecx;
                    t51 = ecx;
                    edi = arg1;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t52 = edi;
                    esi = t50;
                    edi = t52 - 1u;
                    ecx = ~t51 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = ~t51 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    *out_ebx = (uint16_t)ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = ~t51;
                    { xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); t53 = format_hours_minutes_seconds(xi_ld32(pnx_sp0 + (-96)), (*out_ebp), (*out_edx), (*out_esi), (pnx_sp0_src - 0x64u), out_ecx); }
                    t54 = (*out_ecx);
                    t55 = (*out_edx);
                    eax = t53;
                    ecx = t54;
                    edx = t55;
                    ebx = (uint16_t)ebx;
    E_1013be02: ;
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1036fe60u));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
                    *out_ebx = ebx;
                    *out_ecx = ecx;
                    { xi_st32(pnx_sp0 + (-100), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), 0x1036fe60u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t56 = (*out_ecx);
                    ecx = t56;
    E_1013be12: ;
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = pnx_sp0_src - 0x3cu < pnx_sp0_src - 0x6cu;
                    pf = PARITY((uint8_t)(pnx_sp0_src - 0x3cu));
                    af = (pnx_sp0_src - 0x6cu ^ 0x30u ^ pnx_sp0_src - 0x3cu) >> 4u & 1u;
                    zf = pnx_sp0_src == 0x3cu;
                    sf = (int32_t)(pnx_sp0_src - 0x3cu) < 0;
                    of = ((pnx_sp0_src - 0x6cu ^ pnx_sp0_src - 0x3cu) & (pnx_sp0_src - 0x3cu ^ 0x30u)) >> 0x1fu;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t57 = edi - ~ecx;
                    t58 = ecx;
                    edi = arg1;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t59 = edi;
                    esi = t57;
                    edi = t59 - 1u;
                    ecx = ~t58 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = ~t58 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    ebx = xi_ld32(pnx_sp0 + (-56));
                    edi = xi_ld32(pnx_sp0 + (-60));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                }
            }
        }
    }
    E_1013be40: ;
    *out_ebx = ebx;
    *out_esi = loc_34;
    *out_edi = edi;
    *out_ebp = loc_30;
    return eax;
L_1013bcce: ;
    E_1013bcce: ;
    ebp = xi_ld32(pnx_sp0 + (-44));
L_1013bcd6: ;
    E_1013bcd6: ;
    eax = (uint16_t)ebx;
    goto L_1013bcdd;
L_1013bcd4: ;
    E_1013bcd4: ;
    ebp = (uint32_t)(uintptr_t)(self);
    edi = 0u;
    goto L_1013bcd6;
    return 0u;
}
