/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10133a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_OnDrawCalc_10133a80.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInspect_CTkInspect_is_inspected_actor_valid_101339f0.h"
#include "CTkMenuCtrlData_GetButtonStatus_10118bc0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "FFwNormalFont_FFwCutString_101312c0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiAtelBuff_CheckId_1008b380.h"
#include "fn_10312031_10312031.h"
#include "fn_10312090_10312090.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcEquipInspectOption_100e5790.h"
#include "gcEquipInspectedItem_100e5720.h"
#include "gcEquipInspectedUniqNo_100e56e0.h"

void CTkInspect_OnDrawCalc(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xb8u;
unsigned af;
    unsigned cf;
    double d11;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_84;
    uint32_t loc_90;
    uint32_t loc_94;
    uint32_t loc_98;
    uint32_t loc_9c;
    uint32_t loc_a4;
    uint32_t loc_a8;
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
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t8;
    uint32_t t9;
    double x0;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10133a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-156)); in_esi = xi_ld32(pnx_sp0 + (-152)); in_ebp = xi_ld32(pnx_sp0 + (-148)); in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebp = xi_ld32(pnx_sp0 + (-148)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); *out_edi = xi_ld32(pnx_sp0 + (-156)); *out_esi = xi_ld32(pnx_sp0 + (-152)); goto E_10133a93;
    case 0x10133a9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10133a9a;
    case 0x10133ab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133ab7;
    case 0x10133abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_9c = xi_ld32(pnx_sp0 + (-156)); loc_98 = xi_ld32(pnx_sp0 + (-152)); loc_94 = xi_ld32(pnx_sp0 + (-148)); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_10133abe;
    case 0x10133ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10133ac3;
    case 0x10133ac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133ac8;
    case 0x10133ad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133ad8;
    case 0x10133ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133ae1;
    case 0x10133aebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133aeb;
    case 0x10133af5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133af5;
    case 0x10133afau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133afa;
    case 0x10133b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10133b06;
    case 0x10133b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b11;
    case 0x10133b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b1b;
    case 0x10133b20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b20;
    case 0x10133b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10133b2c;
    case 0x10133b33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b33;
    case 0x10133b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b37;
    case 0x10133b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10133b43;
    case 0x10133b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10133b52;
    case 0x10133b57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b57;
    case 0x10133b6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133b6f;
    case 0x10133b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133b77;
    case 0x10133b7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133b7e;
    case 0x10133b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133b82;
    case 0x10133b8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133b8c;
    case 0x10133b94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b94;
    case 0x10133b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133b98;
    case 0x10133ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133ba8;
    case 0x10133babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133bab;
    case 0x10133bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133bb4;
    case 0x10133bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133bc7;
    case 0x10133bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133bce;
    case 0x10133bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133bf1;
    case 0x10133c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c05;
    case 0x10133c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133c16;
    case 0x10133c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10133c25;
    case 0x10133c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c2a;
    case 0x10133c34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c34;
    case 0x10133c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c3b;
    case 0x10133c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c4b;
    case 0x10133c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c54;
    case 0x10133c59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c59;
    case 0x10133c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10133c63;
    case 0x10133c77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133c77;
    case 0x10133c81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133c81;
    case 0x10133c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133c90;
    case 0x10133c9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133c9b;
    case 0x10133c9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133c9f;
    case 0x10133ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133ca4;
    case 0x10133cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133caf;
    case 0x10133cb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cb3;
    case 0x10133cb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cb8;
    case 0x10133cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cc1;
    case 0x10133cc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cc8;
    case 0x10133cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cd2;
    case 0x10133ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cea;
    case 0x10133cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cf7;
    case 0x10133cfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133cfe;
    case 0x10133d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d03;
    case 0x10133d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a8 = xi_ld32(pnx_sp0 + (-168)); self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d13;
    case 0x10133d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d21;
    case 0x10133d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d31;
    case 0x10133d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d36;
    case 0x10133d3fu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d3f;
    case 0x10133d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d49;
    case 0x10133d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_ebx - 0xf0u); goto E_10133d53;
    case 0x10133d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10133d5b;
    default: break;
    }
E_10133a80:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t1 = gcEquipInspectedItem(0u, 0u, (*out_ecx), in_edx, esi, in_edx, (pnx_esp - 0x8u), 0u, &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10133a93:
    if (eax == 0u)
    {
        loc_90 = in_ebx;
        loc_94 = in_ebp;
        loc_98 = in_esi;
        loc_9c = in_edi;
        goto L_10133abe;
    }
    loc_90 = in_ebx;
    loc_94 = in_ebp;
    loc_98 = in_esi;
    loc_9c = in_edi;
L_10133a9a: ;
E_10133a9a:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 2u + 0x78u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (4))));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t4 * 4u + 0x98u), (uint32_t)(eax + 8u));
    *out_eax = eax;
    *out_ecx = eax + 8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t5 = gcEquipInspectedItem(0u, xi_ld32(pnx_sp0 + (-160)), (*out_ecx), t4, esi, t4, (pnx_esp - 0x8u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), &pnx_callee_esi);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10133ab7:
    if (eax != 0u)
    {
        loc_90 = xi_ld32(pnx_sp0 + (-144));
        loc_94 = xi_ld32(pnx_sp0 + (-148));
        loc_98 = xi_ld32(pnx_sp0 + (-152));
        loc_9c = xi_ld32(pnx_sp0 + (-156));
        goto L_10133a9a;
    }
    loc_90 = xi_ld32(pnx_sp0 + (-144));
    loc_94 = xi_ld32(pnx_sp0 + (-148));
    loc_98 = xi_ld32(pnx_sp0 + (-152));
    loc_9c = xi_ld32(pnx_sp0 + (-156));
L_10133abe: ;
E_10133abe:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    eax = t8;
    ecx = t9;
    edx = t10;
    x0 = d11;
E_10133ac3:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10133ac8:
    t14 = (XI_GLOBAL(uint16_t, 0x105781c2u));
    XI_GLOBAL(uint16_t, 0x105781c2u) = (uint16_t)((uint16_t)(t14 - (uint16_t)eax));
;
    if ((XI_GLOBAL(uint8_t, 0x105781c0u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105781c0u));
        goto L_10133b11;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105781c0u));
E_10133ad8:
    if ((XI_GLOBAL(uint8_t, 0x105781c1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105781c1u));
        goto L_10133aeb;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x105781c1u));
E_10133ae1:
    t15 = (XI_GLOBAL(uint16_t, 0x105781c2u));
    if ((int16_t)t15 >= 0) goto L_10133b11;
L_10133aeb: ;
E_10133aeb:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x11u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t16 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x11u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10133af5:
    if (eax == 5u)
    {
E_10133afa:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(0xbu));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

        t18 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xbu, 0x11u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
E_10133b06:
    XI_GLOBAL(uint16_t, 0x105781c2u) = (uint16_t)(0xffffu);
;
L_10133b2c: ;
E_10133b2c:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t24 = (CTkInspect_CTkInspect_is_inspected_actor_valid((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10133b33:
    if ((uint8_t)eax != 0u)
    {
E_10133b37:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
        *out_eax = eax;
        t27 = xi_ld32(self + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

        t28 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, t27), 5u, 0x11u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t29 = (*out_ecx);
        t30 = (*out_edx);
        eax = t28;
        ecx = t29;
        edx = t30;
    }
E_10133b43:
    if (arg_0x4 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x4;
E_10133b52:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

        t31 = (gcEquipInspectedUniqNo((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t32 = (*out_ecx);
        t33 = (*out_edx);
        eax = t31;
        ecx = t32;
        edx = t33;
E_10133b57:
        xi_st32(pnx_sp0 + (-132), (uint32_t)(eax));
        if (xi_ld8(self + (216)) != 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(self + (216));
        }
        else
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(self + (216));
            loc_84 = eax;
E_10133b6f:
            if (eax != 0u)
            {
E_10133b77:
                ebx = 0x10481af0u;
L_10133b82: ;
E_10133b82:
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
                {
                    esi = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_10133b8c:
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                    t34 = (XiAtelBuff_CheckId(esi, eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
E_10133b94:
                    if (eax == 0u)
                    {
                        loc_84 = xi_ld32(pnx_sp0 + (-132));
                    }
                    else
                    {
E_10133b98:
                        t37 = xi_ld16(XI_PTR(unsigned char *, esi) + (528));
                        if ((uint16_t)t37 != 0u)
                        {
                            eax = esi + 0x214u;
                        }
                        else
                        {
E_10133ba8:
                            eax = esi + 0x7cu;
                        }
E_10133bab:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x18u));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u));
                        *out_ecx = ecx;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                        fn_10312090((uint32_t)(uintptr_t)(self + 0xd8u), eax, 0x18u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
                        t38 = (*out_ecx);
                        t39 = (*out_edx);
                        ecx = t38;
                        edx = t39;
E_10133bb4:
                        xi_st8(self + (239), (uint8_t)(0u));
                        if ((XI_GLOBAL(uint32_t, 0x1057847cu)) == 0u)
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
                            loc_84 = xi_ld32(pnx_sp0 + (-132));
                        }
                        else
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x1057847cu));
E_10133bc7:
                            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
                            {
                                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                                loc_84 = xi_ld32(pnx_sp0 + (-132));
                            }
                            else
                            {
E_10133bce:
                                xi_st16(pnx_sp0 + (-140), (uint16_t)(0u));
                                xi_st16(pnx_sp0 + (-138), (uint16_t)(0u));
                                xi_st16(pnx_sp0 + (-136), (uint16_t)(0u));
                                xi_st16(pnx_sp0 + (-134), (uint16_t)(0u));
                                xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-140))));
                                t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                                t41 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t40), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-140)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                t42 = (*out_ecx);
                                eax = t41;
                                ecx = t42;
E_10133bf1:
                                t43 = xi_ld32(pnx_sp0 + (-136)) - xi_ld32(pnx_sp0 + (-140)) - 9u;
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(t43));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u));
                                *out_eax = eax;
                                *out_edx = t43;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t44 = (uint32_t)(uintptr_t)((FFwNormalFont_FFwCutString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), t43, ebp, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                                t45 = (*out_edx);
                                eax = t44;
                                edx = t45;
E_10133c05:
                                xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                                xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u));
                                *out_eax = eax;
                                *out_edx = edx;
                                t46 = (XI_GLOBAL(uint32_t, 0x1057847cu));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t47 = (uint32_t)(uintptr_t)(TargetMenu_SetText(XI_CAST(unsigned char *, t46), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd8u), 2u, eax, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx)));
                                t48 = (*out_ecx);
                                t49 = (*out_edx);
                                eax = t47;
                                ecx = t48;
                                edx = t49;
                                loc_84 = xi_ld32(pnx_sp0 + (-132));
                            }
                        }
                    }
                }
E_10133c16:
                if ((int32_t)(ebx + 4u) < (int32_t)0x10482ef0u)
                {
                    ebx = ebx + 4u;
                    goto L_10133b7e;
                }
            }
        }
E_10133c25:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

        t50 = (gcEquipInspectOption((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = t50;
        ecx = t51;
        edx = t52;
E_10133c2a:
        if (eax != 0u)
        {
            esi = eax;
E_10133c34:
            t53 = xi_ld16(XI_PTR(unsigned char *, esi) + (26));
            if ((uint16_t)t53 != 0u)
            {
E_10133c3b:
                if (xi_ld8(self + (288)) != 0u)
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(self + (288));
                }
                else
                {
E_10133c4b:
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(esi + 8u));
                    *out_eax = esi + 8u;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                    t54 = (CTkChat_OnDrawPrimitive_shared_step_c(ecx, ebx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t55 = (*out_ecx);
                    eax = t54;
                    ecx = t55;
E_10133c54:
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x120u);
L_10133c59: ;
E_10133c59:
                    t56 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t56));
                    if ((uint8_t)t56 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t56;
                        edx = edx + 1u;
                        goto L_10133c59;
                    }
                    eax = eax + 1u;
                    ecx = (ecx & 0xffffff00u) | t56;
                    edx = edx + 1u;
                }
            }
E_10133c63:
            if (xi_ld8(self + (240)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(self + (240));
E_10133c77:
                if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0u)
                {
E_10133d36:
                    eax = 0x1036f87cu;
L_10133d3f: ;
E_10133d3f:
                    t77 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
                    xi_st8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) - 0x1036f87cu + 0xf0u), (uint8_t)((uint8_t)t77));
                    if ((uint8_t)t77 != 0u)
                    {
                        eax = eax + 1u;
                        ecx = (ecx & 0xffffff00u) | t77;
                        goto L_10133d3f;
                    }
                    eax = eax + 1u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u - 0x1036f87cu);
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_10133c81:
                    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint8_t)eax));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x12u));
                    *out_eax = (uint8_t)eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                    t57 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), (uint8_t)eax, 0u, pnx_esp, 0x12u, (uint8_t)eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t58 = (*out_ecx);
                    t59 = (*out_edx);
                    eax = t57;
                    ecx = t58;
                    edx = t59;
E_10133c90:
                    if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (6)) & 1u))
                    {
                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (6));
E_10133caf:
                        if (eax == 0u)
                        {
E_10133cb3:
                            eax = 0x103d3c84u;
                        }
E_10133cb8:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
                        t61 = xi_ld8(XI_PTR(unsigned char *, esi) + (2));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(t61));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x58u));
                        edx = t61;
                        loc_a4 = t61;
                        loc_a8 = 0x58u;
                    }
                    else
                    {
E_10133c9b:
                        if (eax == 0u)
                        {
E_10133c9f:
                            eax = 0x103d3c84u;
                        }
E_10133ca4:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
                        t60 = xi_ld8(XI_PTR(unsigned char *, esi) + (5));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(t60));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x79u));
                        ecx = t60;
                        loc_a4 = t60;
                        loc_a8 = 0x79u;
                    }
E_10133cc1:
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(0xau));
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xa4u;

                    t62 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), loc_a8, 0u, pnx_esp, 0xau, loc_a8, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                    t63 = (*out_ecx);
                    t64 = (*out_edx);
                    eax = t62;
                    ecx = t63;
                    edx = t64;
E_10133cc8:
                    xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-172), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u));
                    *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u);
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0xa0u;

                    fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(uintptr_t)((unsigned char *)(uintptr_t)(uintptr_t)(self + 0xf0u)), eax, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t65 = (*out_ecx);
                    t66 = (*out_edx);
                    ecx = t65;
                    edx = t66;
E_10133cd2:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u);
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = (uint32_t)(pnx_sp0_src + (uint32_t)(-156)) < (uint32_t)(pnx_sp0_src + (uint32_t)(-172));
                    pf = PARITY((uint8_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))));
                    af = ((uint32_t)(pnx_sp0_src + (uint32_t)(-172)) ^ 0x10u ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-156))) >> 4u & 1u;
                    zf = (uint32_t)(pnx_sp0_src + (uint32_t)(0)) == 0x9cu;
                    sf = (int32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-156))) < 0;
                    of = (((uint32_t)(pnx_sp0_src + (uint32_t)(-172)) ^ (uint32_t)(pnx_sp0_src + (uint32_t)(-156))) & ((uint32_t)(pnx_sp0_src + (uint32_t)(-156)) ^ 0x10u)) >> 0x1fu;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) == 0u)
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
                    }
                    else
                    {
                        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + ~ecx + 0xefu);
                        ecx = ~ecx - 1u;
E_10133cea:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint8_t)eax));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(0x12u));
                        *out_eax = (uint8_t)eax;
                        *out_ecx = ecx;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                        t67 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), (uint8_t)eax, 0u, pnx_esp, 0x12u, (uint8_t)eax, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                        t68 = (*out_ecx);
                        t69 = (*out_edx);
                        eax = t67;
                        ecx = t68;
                        edx = t69;
E_10133cf7:
                        if (eax == 0u)
                        {
E_10133cfe:
                            eax = 0x103d3c84u;
                        }
E_10133d03:
                        xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
                        t70 = xi_ld8(XI_PTR(unsigned char *, esi) + (3));
                        xi_st32(pnx_sp0 + (-164), (uint32_t)(t70));
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(0x58u));
                        xi_st32(pnx_sp0 + (-172), (uint32_t)(0xau));
                        *out_eax = t70;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0xa4u;

                        t71 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x58u, 0u, pnx_esp, 0xau, 0x58u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
                        t72 = (*out_edx);
                        eax = t71;
                        edx = t72;
E_10133d13:
                        xi_st32(pnx_sp0 + (-168), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                        *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u);
                        *out_eax = eax;
                        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                        pnx_esp = pnx_sp0_src - 0xa0u;

                        t73 = fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), eax, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t74 = (*out_ecx);
                        eax = t73;
                        ecx = t74;
E_10133d21:
                        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
                        xi_st32(pnx_sp0 + (-180), (uint32_t)(0x1036f888u));
                        xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp));
                        *out_ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u);
                        *out_eax = eax;
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
                        pnx_esp = pnx_sp0_src - 0xacu;

                        t75 = fn_10312031(0u, (unsigned char *)(uintptr_t)((*out_ecx)), ebp, 0x1036f888u, ebp, edx, esi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t76 = (*out_edx);
                        eax = t75;
                        edx = t76;
E_10133d31: ;
                    }
                }
E_10133d49:
                if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
                {
                    ecx = (XI_GLOBAL(uint32_t, 0x105781f8u));
E_10133d53:
                    xi_st32(pnx_sp0 + (-160), (uint32_t)(2u));
                    xi_st32(pnx_sp0 + (-164), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf0u));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

                    (CTkHelp_SetHelpString(ecx, (uint32_t)(uintptr_t)(self + 0xf0u), (uint32_t)(uintptr_t)(self + 0xf0u), 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                }
            }
        }
    }
E_10133d5b:
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    return;
L_10133b11: ;
E_10133b11:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x11u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

    t20 = CTkMenuCtrlData_GetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x11u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_10133b1b:
    if (eax != 5u)
    {
E_10133b20:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(5u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x9cu);

        t22 = CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 0x11u, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t23 = (*out_edx);
        eax = t22;
        edx = t23;
    }
    goto L_10133b2c;
L_10133b7e: ;
E_10133b7e:
    eax = loc_84;
    goto L_10133b82;
}
