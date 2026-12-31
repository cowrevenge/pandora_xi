/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020c9a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMain_fn_1020c9a0_1020c9a0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndMessage_Knock_101ffc20.h"
#include "YkWndMessage_Send_P14FFWCaReplyInfoc_101ffa20.h"
#include "YkWndSearchList_GetCurData_1020a420.h"
#include "YkWndSearchList_YkWndSearchList_open_name_search_1020c390.h"
#include "YkWndSearchList_YkWndSearchList_wraps_AddMsg_1020c410.h"
#include "fn_10312031_10312031.h"
#include "gcGroupSolicitReqSet_100e8fd0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "operator_delete_10311bf0.h"

uint32_t YkWndSearchMain_fn_1020c9a0(uint32_t pnx_entry, struct YkWndSearchMain *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x120u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1020c9b7u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020c9b7;
    case 0x1020c9c6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020c9c6;
    case 0x1020c9d8u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020c9d8;
    case 0x1020c9dfu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020c9df;
    case 0x1020c9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020c9e4;
    case 0x1020c9ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020c9ec;
    case 0x1020c9f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020c9f3;
    case 0x1020ca1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca1d;
    case 0x1020ca30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca30;
    case 0x1020ca3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca3f;
    case 0x1020ca49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca49;
    case 0x1020ca4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca4f;
    case 0x1020ca57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca57;
    case 0x1020ca65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca65;
    case 0x1020ca98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020ca98;
    case 0x1020ca9du: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020ca9d;
    case 0x1020caa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020caa2;
    case 0x1020caaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020caaa;
    case 0x1020cab3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cab3;
    case 0x1020cac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1020cac4;
    case 0x1020cac9u: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020cac9;
    case 0x1020caceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cace;
    case 0x1020cad6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cad6;
    case 0x1020cadfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cadf;
    case 0x1020cae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cae5;
    case 0x1020caf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1020caf2;
    case 0x1020cafau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cafa;
    case 0x1020cb07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1020cb07;
    case 0x1020cb0fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020cb0f;
    case 0x1020cb17u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020cb17;
    case 0x1020cb1eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020cb1e;
    case 0x1020cb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb32;
    case 0x1020cb48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb48;
    case 0x1020cb52u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020cb52;
    case 0x1020cb57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb57;
    case 0x1020cb5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb5b;
    case 0x1020cb60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb60;
    case 0x1020cb6bu: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-260)); goto E_1020cb6b;
    case 0x1020cb70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb70;
    case 0x1020cb74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb74;
    case 0x1020cb79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct YkWndSearchMain *, machine_esi); in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb79;
    case 0x1020cb81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb81;
    case 0x1020cb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb84;
    case 0x1020cb8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb8e;
    case 0x1020cb97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cb97;
    case 0x1020cba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cba2;
    case 0x1020cbadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cbad;
    case 0x1020cbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cbaf;
    case 0x1020cbb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); goto E_1020cbb8;
    case 0x1020cbc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cbc2;
    case 0x1020cbceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1020cbce;
    case 0x1020cbd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1020cbd1;
    case 0x1020cbe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1020cbe0;
    default: break;
    }
E_1020c9a0:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbe0;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020c9b7:
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbe0;
    }
E_1020c9c6:
    if ((uint32_t)(int16_t)arg2 - 1u > 4u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbd1;
    }
E_1020c9d8:
    switch ((uint32_t)(int16_t)arg2 - 1u)
    {
    case 0: goto L_1020c9df;
    case 1: goto L_1020ca9d;
    case 2: goto L_1020cac9;
    case 3: goto L_1020cb0f;
    case 4: goto L_1020cb6b;
    default: XI_TRAP(0x20c9d8u, "switch");
    }
    return 0;
L_1020c9df: ;
E_1020c9df:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t38 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1020c9e4:
    if (eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
    else
    {
E_1020c9ec:
        if ((self->field_0x14) != 0u)
        {
E_1020ca57:
            if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
            {
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
            else
            {
                ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_1020ca65:
                t54 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, ecx) + (265640)) * 4u))) + (252)) >> 1u;
                xi_st32(pnx_sp0 + (-264), (uint32_t)(t54));
                t55 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, ecx) + (265640)) * 4u))) + (239));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(t55));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(eax + 4u));
                *out_edx = t54;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
                t56 = (YkWndMessage_Knock(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), eax + 4u, t55, t54, in_df, eax + 4u, in_ebp, ebx, (XI_GLOBAL(uint32_t, 0x10663ab8u)), edi, (*out_edx), esi, eax + 4u, ebx, edi, (*out_edx), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                t57 = (*out_edx);
                eax = t56;
                edx = t57;
E_1020ca98:
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
        }
        else
        {
            ecx = (self->field_0x14);
E_1020c9f3:
            xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
            xi_st32(pnx_sp0 + (-268), (uint32_t)(in_edi));
            t40 = eax;
            edi = t40 + 8u;
            eax = 0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t41 = ~ecx - 1u;
            edi = 0x1036f9b0u;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0xffu);
            af = 0u;
            zf = 0u;
            sf = 1u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t42 = t41 + ~ecx + 3u;
            xi_st32(pnx_sp0 + (-272), (uint32_t)(t42));
            *out_eax = t42;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
            t43 = Allocator_Generic(t42, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            eax = t43;
            ecx = t44;
            edx = t45;
            ebx = t40 + 8u;
E_1020ca1d:
            xi_st32(pnx_sp0 + (-276), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-280), (uint32_t)(0x1036f9b0u));
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0x1036f9a8u));
            xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
            *out_ebx = ebx;
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x10cu;
            t46 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, 0x1036f9a8u, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            esi = eax;
            eax = t46;
E_1020ca30:
            xi_st32(pnx_sp0 + (-272), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
            t47 = (XI_GLOBAL(uint32_t, 0x10662d40u));
            t48 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
            pnx_esp = pnx_sp0_src - 0x10cu;
            t49 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (36))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t47), (uint32_t)(uintptr_t)(esi));
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
E_1020ca3f:
            if (esi == 0u)
            {
                ebx = xi_ld32(pnx_sp0 + (-264));
                edi = xi_ld32(pnx_sp0 + (-268));
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
            else
            {
                ebx = xi_ld32(pnx_sp0 + (-264));
                edi = xi_ld32(pnx_sp0 + (-268));
E_1020ca49:
                xi_st32(pnx_sp0 + (-264), (uint32_t)(esi));
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
                t52 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
                t53 = (*out_edx);
                eax = t52;
                edx = t53;
E_1020ca4f:
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
        }
    }
L_1020cbd1: ;
E_1020cbd1:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x10385a50u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t58 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a50u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
L_1020cbe0: ;
E_1020cbe0:
    *out_ebx = ebx;
    *out_esi = loc_104;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_1020ca9d: ;
E_1020ca9d:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t33 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_1020caa2:
    if (eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
    else
    {
E_1020caaa:
        t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        if (t35 != 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
        }
        else
        {
E_1020cab3:
            xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-268), (uint32_t)(eax + 4u));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
            t36 = (YkWndMessage_Send_P14FFWCaReplyInfoc(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663ab8u))), eax + 4u, 0u, in_df, eax + 4u, ebx, edi, esi, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), (*out_eax));
            t37 = (*out_edx);
            eax = t36;
            edx = t37;
E_1020cac4:
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
        }
    }
    goto L_1020cbd1;
L_1020cac9: ;
E_1020cac9:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t22 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_1020cace:
    if (eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
    else
    {
E_1020cad6:
        t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        if (t25 != 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
        }
        else
        {
E_1020cadf:
            t26 = xi_ld8(XI_PTR(unsigned char *, eax) + (52));
            if ((t26 & 8u) == 0u)
            {
E_1020cafa:
                xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
                t30 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(t30));
                *out_eax = t30;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
                t31 = gcGroupSolicitReqSet(XI_CAST(unsigned char *, (*out_ecx)), t30, 0u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
E_1020cb07:
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
            else
            {
E_1020cae5:
                xi_st32(pnx_sp0 + (-264), (uint32_t)(5u));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
                t27 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                xi_st32(pnx_sp0 + (-272), (uint32_t)(t27));
                *out_eax = eax;
                *out_edx = t27;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
                t28 = gcGroupSolicitReqSet(XI_CAST(unsigned char *, (*out_ecx)), t27, 0u, 5u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t29 = (*out_edx);
                eax = t28;
                edx = t29;
E_1020caf2:
                ebx = in_ebx;
                edi = in_edi;
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
        }
    }
    goto L_1020cbd1;
L_1020cb0f: ;
E_1020cb0f:
    if ((self->field_0x20) == 0u)
    {
        eax = (self->field_0x20);
        goto L_1020cb52;
    }
    eax = (self->field_0x20);
E_1020cb17:
    if (eax != 1u)
    {
        eax = eax - 1u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = in_esi;
        goto L_1020cbd1;
    }
    eax = eax - 1u;
E_1020cb1e:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x140u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x114u;
    t11 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x140u, 0u, pnx_esp, 9u, 0x140u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1020cb32:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x1020cc00u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t13 = menu_holdtime_fn_10210e30(XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), 0u, 0u, 1u, 0u, 0x1020cc00u, 0u, eax, af, cf, in_df, in_ebp, ebx, edi, esi, of, pf, sf, zf, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1020cb48:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1020cb52: ;
E_1020cb52:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t15 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1020cb57:
    if (eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        goto L_1020cbd1;
    }
E_1020cb5b:
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (t17 != 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        goto L_1020cbd1;
    }
E_1020cb60:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(eax + 8u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1036f560u));
    loc_108 = eax + 8u;
    eax = eax + 8u;
    loc_10c = 0x1036f560u;
L_1020cbb8: ;
E_1020cbb8:
    xi_st32(pnx_sp0 + (-272), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0xfcu;
    t18 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), loc_10c, in_ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_ecx);
    eax = t18;
    ecx = t19;
E_1020cbc2:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x110u;
    t20 = pnx_gcall_at(pnx_esp, 0x10080dc0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1020cbce:
    ebx = in_ebx;
    edi = in_edi;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1020cbd1;
L_1020cb6b: ;
E_1020cb6b:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
    t2 = YkWndSearchList_GetCurData(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_1020cb70:
    if (eax == 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        goto L_1020cbd1;
    }
E_1020cb74:
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (t4 != 0u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        goto L_1020cbd1;
    }
E_1020cb79:
    if ((self->field_0x20) == 0u) goto L_1020cbaf;
    ecx = (self->field_0x20);
E_1020cb81:
    if (ecx != 1u)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
    else
    {
E_1020cb84:
        if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
        {
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020cb8e:
            xi_st32(pnx_sp0 + (-264), (uint32_t)(eax + 8u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
            YkWndSearchList_YkWndSearchList_wraps_AddMsg(eax + 8u, (*out_eax), edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t5 = (*out_edx);
            edx = t5;
E_1020cb97:
            *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664494u)) + (0));
            *out_edx = edx;
            t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10664494u)) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
            t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (116))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10664494u))));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
E_1020cba2:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x104u);
            t9 = YkWndSearchList_YkWndSearchList_open_name_search(0u, XI_CAST(struct YkWndSearchList *, (XI_GLOBAL(uint32_t, 0x10664494u))), in_df, in_ebp, ebx, edi, edx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t10 = (*out_edx);
            eax = t9;
            edx = t10;
E_1020cbad:
            ebx = in_ebx;
            edi = in_edi;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
        }
    }
    goto L_1020cbd1;
L_1020cbaf: ;
E_1020cbaf:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(eax + 8u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x1036f980u));
    loc_108 = eax + 8u;
    eax = eax + 8u;
    loc_10c = 0x1036f980u;
    goto L_1020cbb8;
}
