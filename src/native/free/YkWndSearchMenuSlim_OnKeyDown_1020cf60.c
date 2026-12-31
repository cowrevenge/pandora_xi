/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020cf60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuSlim_OnKeyDown_1020cf60.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FFWCaSetQueryStatus_10107e70.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "YkWndSearchList_fn_10107ef0_10107ef0.h"
#include "YkWndSearchMenuComment_Open_1020d7c0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_10107ff0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_a_10107fd0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_b_10107f40.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_e_10107f10.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_f_10107ed0.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndSearchMenuSlim_OnKeyDown(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_4;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1020cf6fu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cf6f;
    case 0x1020cf7bu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020cf7b;
    case 0x1020cf80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cf80;
    case 0x1020cf84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cf84;
    case 0x1020cf89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cf89;
    case 0x1020cf8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cf8d;
    case 0x1020cf9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cf9c;
    case 0x1020cfa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfa3;
    case 0x1020cfb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfb6;
    case 0x1020cfbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfba;
    case 0x1020cfcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfcd;
    case 0x1020cfd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfd1;
    case 0x1020cfe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfe4;
    case 0x1020cfe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfe8;
    case 0x1020cffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cffb;
    case 0x1020cfffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020cfff;
    case 0x1020d012u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d012;
    case 0x1020d016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d016;
    case 0x1020d029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d029;
    case 0x1020d02du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d02d;
    case 0x1020d040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d040;
    case 0x1020d044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d044;
    case 0x1020d052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d052;
    case 0x1020d057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d057;
    case 0x1020d05bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d05b;
    case 0x1020d064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d064;
    case 0x1020d06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d06a;
    case 0x1020d083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d083;
    case 0x1020d092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d092;
    case 0x1020d096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d096;
    case 0x1020d0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0a6;
    case 0x1020d0b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0b1;
    case 0x1020d0c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0c0;
    case 0x1020d0cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0cd;
    case 0x1020d0e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0e6;
    case 0x1020d0f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0f5;
    case 0x1020d0f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d0f9;
    case 0x1020d109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d109;
    case 0x1020d114u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d114;
    case 0x1020d123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d123;
    case 0x1020d130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d130;
    case 0x1020d149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d149;
    case 0x1020d158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d158;
    case 0x1020d15cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d15c;
    case 0x1020d16au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d16a;
    case 0x1020d183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d183;
    case 0x1020d192u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d192;
    case 0x1020d196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d196;
    case 0x1020d1a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1a4;
    case 0x1020d1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1bd;
    case 0x1020d1ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1cc;
    case 0x1020d1d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1d0;
    case 0x1020d1ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1dd;
    case 0x1020d1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1e1;
    case 0x1020d1ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1eb;
    case 0x1020d1f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d1f4;
    case 0x1020d203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1020d203;
    default: break;
    }
E_1020cf60:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d203;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020cf6f:
    t1 = arg_0x4;
    if ((uint16_t)t1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d203;
    }
E_1020cf7b:
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (YkWndAuctionMain_fn_1020a410((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1020cf80:
    if ((uint8_t)eax == 0u) goto L_1020cf8d;
E_1020cf84:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1020cf89:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020cf8d: ;
E_1020cf8d:
    if ((uint32_t)(int16_t)arg_0x8 - 1u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d203;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_1020cf9c:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1020d208u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x1020cfa3u: goto L_1020cfa3;
    case 0x1020cfbau: goto L_1020cfba;
    case 0x1020cfd1u: goto L_1020cfd1;
    case 0x1020cfe8u: goto L_1020cfe8;
    case 0x1020cfffu: goto L_1020cfff;
    case 0x1020d016u: goto L_1020d016;
    case 0x1020d02du: goto L_1020d02d;
    case 0x1020d044u: goto L_1020d044;
    case 0x1020d05bu: goto L_1020d05b;
    case 0x1020d096u: goto L_1020d096;
    case 0x1020d0f9u: goto L_1020d0f9;
    case 0x1020d15cu: goto L_1020d15c;
    case 0x1020d196u: goto L_1020d196;
    case 0x1020d1d0u: goto L_1020d1d0;
    case 0x1020d1e1u: goto L_1020d1e1;
    default: XI_TRAP(0x1020cf9cu, "switch");
    }
    return 0;
L_1020cfa3: ;
E_1020cfa3:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385af0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t76 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385af0u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385af0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
E_1020cfb6:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020cfba: ;
E_1020cfba:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385adcu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t74 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385adcu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385adcu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_1020cfcd:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020cfd1: ;
E_1020cfd1:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385ac8u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t72 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385ac8u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385ac8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_1020cfe4:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020cfe8: ;
E_1020cfe8:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385ab4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t70 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385ab4u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385ab4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_1020cffb:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020cfff: ;
E_1020cfff:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385aa0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t68 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385aa0u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385aa0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1020d012:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d016: ;
E_1020d016:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385a8cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t66 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a8cu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385a8cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_1020d029:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d02d: ;
E_1020d02d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385a78u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t64 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a78u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385a78u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_1020d040:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d044: ;
E_1020d044:
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d203;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
E_1020d052:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t62 = (YkWndSearchMenuZone_OpenZone(0u, XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1020d057:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d05b: ;
E_1020d05b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + 0x5cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t53 = YkWndSearchMenuMain_OnKeyDown_shared_step(XI_CAST(uint32_t *, ecx + 0x5cu));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    eax = t53;
    edx = t55;
    esi = ecx + 0x5cu;
    ecx = t54;
E_1020d064:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t56 = YkWndSearchMenuMain_OnKeyDown_shared_step_a(esi);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1020d06a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t58 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 0u, 1u, esi, 1u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_1020d083:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t60 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_1020d092:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d096: ;
E_1020d096:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t40 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_1020d0a6:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d203;
    }
E_1020d0b1:
    t42 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t42));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
    t43 = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndSearchList_fn_10107ef0(XI_CAST(uint32_t *, t42), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t44 = (*out_ecx);
    ecx = t44;
    esi = t42;
E_1020d0c0:
    t45 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = t45;
    *out_edx = arg_0x4;
    t46 = arg_0x4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t47 = (YkWndSearchMenuMain_OnKeyDown_shared_step_f(esi, t45, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_1020d0cd:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t49 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 1u, 1u, esi, 1u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t50 = (*out_edx);
    eax = t49;
    edx = t50;
E_1020d0e6:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t51 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
E_1020d0f5:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d0f9: ;
E_1020d0f9:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_1020d109:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d203;
    }
E_1020d114:
    t29 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10664494u));
    t30 = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndSearchMenuMain_OnKeyDown_shared_step_b(XI_CAST(uint32_t *, t29), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t31 = (*out_edx);
    edx = t31;
    esi = t29;
E_1020d123:
    t32 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = arg_0x4;
    *out_edx = edx;
    t33 = arg_0x4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t34 = (YkWndSearchMenuMain_OnKeyDown_shared_step_e(XI_CAST(uint32_t *, esi), t32, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_1020d130:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t36 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 2u, 1u, esi, 1u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1020d149:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t38 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1020d158:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d15c: ;
E_1020d15c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10000000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx + 0x5cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t20 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, ecx + 0x5cu), 0x10000000u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
    esi = ecx + 0x5cu;
E_1020d16a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t22 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 0u, 1u, esi, 1u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_1020d183:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t24 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_1020d192:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d196: ;
E_1020d196:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xf0000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx + 0x5cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t14 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, ecx + 0x5cu), 0xf0000u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    esi = ecx + 0x5cu;
E_1020d1a4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t16 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, 0u, 1u, esi, 1u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_1020d1bd:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t18 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1020d1cc:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d1d0: ;
E_1020d1d0:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t12 = (YkWndSearchMenuComment_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644c4u))), 2u, in_ebx, in_edi, esi, in_zf, (pnx_esp - 0x8u)), 0u);
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_1020d1dd:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d1e1: ;
E_1020d1e1:
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
E_1020d1eb:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t8 = (YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(0u, XI_CAST(struct YkWndSearchMenuZone *, ecx), 0u, 0u, eax, in_ebp, in_ebx, in_edi, edx, esi, in_zf, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
E_1020d1f4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t10 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_1020d203: ;
E_1020d203:
    *out_esi = loc_4;
    *out_edx = edx;
    return eax;
}
