/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020d340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuMain_OnKeyDown_1020d340.h"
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
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_d_10107ea0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_e_10107f10.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_f_10107ed0.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"
#include "YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist_1020f3a0.h"
#include "YkWndSearchMenuZone_fn_1020f210_1020f210.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndSearchMenuMain_OnKeyDown(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1020d34fu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020d34f;
    case 0x1020d35bu: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020d35b;
    case 0x1020d360u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d360;
    case 0x1020d364u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d364;
    case 0x1020d369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d369;
    case 0x1020d36du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d36d;
    case 0x1020d37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d37c;
    case 0x1020d383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d383;
    case 0x1020d396u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d396;
    case 0x1020d39au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d39a;
    case 0x1020d3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d3ad;
    case 0x1020d3b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d3b1;
    case 0x1020d3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d3c4;
    case 0x1020d3c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d3c8;
    case 0x1020d3dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d3db;
    case 0x1020d3dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d3df;
    case 0x1020d3f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d3f2;
    case 0x1020d3f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d3f6;
    case 0x1020d409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d409;
    case 0x1020d40du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d40d;
    case 0x1020d420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d420;
    case 0x1020d424u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d424;
    case 0x1020d432u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d432;
    case 0x1020d437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d437;
    case 0x1020d43bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d43b;
    case 0x1020d444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d444;
    case 0x1020d44au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d44a;
    case 0x1020d452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d452;
    case 0x1020d462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d462;
    case 0x1020d46du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d46d;
    case 0x1020d47cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d47c;
    case 0x1020d489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d489;
    case 0x1020d493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d493;
    case 0x1020d4a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d4a3;
    case 0x1020d4aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d4ae;
    case 0x1020d4bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d4bd;
    case 0x1020d4cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d4ca;
    case 0x1020d4d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d4d4;
    case 0x1020d4ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d4dd;
    case 0x1020d4e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d4e4;
    case 0x1020d4f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d4f1;
    case 0x1020d4f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d4f5;
    case 0x1020d502u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d502;
    case 0x1020d506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d506;
    case 0x1020d510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d510;
    case 0x1020d515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d515;
    case 0x1020d524u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d524;
    case 0x1020d528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d528;
    case 0x1020d532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d532;
    case 0x1020d53bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d53b;
    case 0x1020d54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d54a;
    case 0x1020d54eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d54e;
    case 0x1020d557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d557;
    case 0x1020d55cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1020d55c;
    case 0x1020d562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d562;
    case 0x1020d565u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1020d565;
    case 0x1020d567u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1020d567;
    case 0x1020d57bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1020d57b;
    case 0x1020d58au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1020d58a;
    default: break;
    }
E_1020d340:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d58a;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_1020d34f:
    t1 = arg_0x4;
    if ((uint16_t)t1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        loc_4 = in_esi;
        goto L_1020d58a;
    }
E_1020d35b:
    *out_ecx = ecx;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = (YkWndAuctionMain_fn_1020a410((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_1020d360:
    if ((uint8_t)eax == 0u) goto L_1020d36d;
E_1020d364:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1020d369:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d36d: ;
E_1020d36d:
    if ((uint32_t)(int16_t)arg_0x8 - 1u > 0x10u)
    {
        eax = (uint32_t)(int16_t)arg_0x8 - 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d58a;
    }
    eax = (uint32_t)(int16_t)arg_0x8 - 1u;
E_1020d37c:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1020d590u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x1020d383u: goto L_1020d383;
    case 0x1020d39au: goto L_1020d39a;
    case 0x1020d3b1u: goto L_1020d3b1;
    case 0x1020d3c8u: goto L_1020d3c8;
    case 0x1020d3dfu: goto L_1020d3df;
    case 0x1020d3f6u: goto L_1020d3f6;
    case 0x1020d40du: goto L_1020d40d;
    case 0x1020d424u: goto L_1020d424;
    case 0x1020d43bu: goto L_1020d43b;
    case 0x1020d452u: goto L_1020d452;
    case 0x1020d493u: goto L_1020d493;
    case 0x1020d4d4u: goto L_1020d4d4;
    case 0x1020d4e4u: goto L_1020d4e4;
    case 0x1020d4f5u: goto L_1020d4f5;
    case 0x1020d506u: goto L_1020d506;
    case 0x1020d528u: goto L_1020d528;
    case 0x1020d54eu: goto L_1020d54e;
    default: XI_TRAP(0x1020d37cu, "switch");
    }
    return 0;
L_1020d383: ;
E_1020d383:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385af0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t70 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385af0u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385af0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_1020d396:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d39a: ;
E_1020d39a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385adcu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t68 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385adcu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385adcu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1020d3ad:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d3b1: ;
E_1020d3b1:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385ac8u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t66 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385ac8u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385ac8u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_1020d3c4:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d3c8: ;
E_1020d3c8:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385ab4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t64 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385ab4u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385ab4u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_edx);
    eax = t64;
    edx = t65;
E_1020d3db:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d3df: ;
E_1020d3df:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385aa0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t62 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385aa0u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385aa0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1020d3f2:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d3f6: ;
E_1020d3f6:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385a8cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t60 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a8cu, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385a8cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t61 = (*out_edx);
    eax = t60;
    edx = t61;
E_1020d409:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d40d: ;
E_1020d40d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10385a78u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t58 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10385a78u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10385a78u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t59 = (*out_edx);
    eax = t58;
    edx = t59;
E_1020d420:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d424: ;
E_1020d424:
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d58a;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
E_1020d432:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t56 = (YkWndSearchMenuZone_OpenZone(0u, XI_CAST(unsigned char *, ecx), in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1020d437:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d43b: ;
E_1020d43b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + 0x5cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t47 = YkWndSearchMenuMain_OnKeyDown_shared_step(XI_CAST(uint32_t *, ecx + 0x5cu));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    edx = t49;
    esi = ecx + 0x5cu;
    ecx = t48;
E_1020d444:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t50 = YkWndSearchMenuMain_OnKeyDown_shared_step_a(esi);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_1020d44a:
L_1020d565: ;
E_1020d565:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    loc_8 = 0u;
L_1020d567: ;
E_1020d567:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t52 = YkWndSearchList_OpenSearch(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664494u))), 0u, 0u, loc_8, 1u, esi, 1u, in_df, eax, in_ebp, in_ebx, in_edi, (*out_edx), esi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
L_1020d57b: ;
E_1020d57b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t54 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_1020d58a: ;
E_1020d58a:
    *out_esi = loc_4;
    *out_edx = edx;
    return eax;
L_1020d452: ;
E_1020d452:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t38 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1020d462:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d58a;
    }
E_1020d46d:
    t40 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t40));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
    t41 = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndSearchList_fn_10107ef0(XI_CAST(uint32_t *, t40), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t42 = (*out_ecx);
    ecx = t42;
    esi = t40;
E_1020d47c:
    t43 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = t43;
    *out_edx = arg_0x4;
    t44 = arg_0x4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t45 = (YkWndSearchMenuMain_OnKeyDown_shared_step_f(esi, t43, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_1020d489:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    loc_8 = 1u;
    goto L_1020d567;
L_1020d493: ;
E_1020d493:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t28 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(4))), 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1020d4a3:
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_1020d58a;
    }
E_1020d4ae:
    t31 = (XI_GLOBAL(uint32_t, 0x10664494u)) + 0x5cu;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t31));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10664494u));
    t32 = (XI_GLOBAL(uint32_t, 0x10664494u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (YkWndSearchMenuMain_OnKeyDown_shared_step_b(XI_CAST(uint32_t *, t31), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t33 = (*out_edx);
    edx = t33;
    esi = t31;
E_1020d4bd:
    t34 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = arg_0x4;
    *out_edx = edx;
    t35 = arg_0x4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = (YkWndSearchMenuMain_OnKeyDown_shared_step_e(XI_CAST(uint32_t *, esi), t34, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_1020d4ca:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    loc_8 = 2u;
    goto L_1020d567;
L_1020d4d4: ;
E_1020d4d4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + 0x5cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t23 = (YkWndSearchMenuMain_OnKeyDown_shared_step_d(XI_CAST(uint32_t *, ecx + 0x5cu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    edx = t25;
    esi = ecx + 0x5cu;
    ecx = t24;
E_1020d4dd:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xf0000u));
    loc_c = 0xf0000u;
L_1020d55c: ;
E_1020d55c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t26 = (FFWCaSetQueryStatus(XI_CAST(uint32_t *, esi), loc_c, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1020d562:
    goto L_1020d565;
L_1020d4e4: ;
E_1020d4e4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t21 = (YkWndSearchMenuComment_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644c4u))), 1u, in_ebx, in_edi, esi, in_zf, (pnx_esp - 0x8u)), 0u);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
E_1020d4f1:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d4f5: ;
E_1020d4f5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t19 = (YkWndSearchMenuComment_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644c4u))), 0u, in_ebx, in_edi, esi, in_zf, (pnx_esp - 0x8u)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1020d502:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d506: ;
E_1020d506:
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) == 0u) goto L_1020d57b;
    ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
E_1020d510:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t15 = YkWndSearchMenuZone_fn_1020f210(XI_CAST(uint32_t *, ecx), eax, in_ebx, in_edi, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1020d515:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1020d524:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d528: ;
E_1020d528:
    if ((XI_GLOBAL(uint32_t, 0x106644c0u)) == 0u) goto L_1020d57b;
    ecx = (XI_GLOBAL(uint32_t, 0x106644c0u));
E_1020d532:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t11 = (YkWndSearchMenuZone_YkWndSearchMenuZone_menu_arealist(0u, XI_CAST(struct YkWndSearchMenuZone *, ecx), 0u, 0u, eax, in_ebp, in_ebx, in_edi, edx, esi, in_zf, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1020d53b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10385a64u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t13 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10385a64u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_1020d54a:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1020d54e: ;
E_1020d54e:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + 0x5cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t8 = (YkWndSearchMenuMain_OnKeyDown_shared_step_d(XI_CAST(uint32_t *, ecx + 0x5cu), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    edx = t10;
    esi = ecx + 0x5cu;
    ecx = t9;
E_1020d557:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10000000u));
    loc_c = 0x10000000u;
    goto L_1020d55c;
}
