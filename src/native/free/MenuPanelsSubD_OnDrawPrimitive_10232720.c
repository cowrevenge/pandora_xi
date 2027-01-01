/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10232720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_10232720.h"
#include "mojishadow_10129f00.h"
#include "StringPageDestroyAll_10152f20.h"
#include "KaListBox_GetXY_10221be0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_10231e10.h"
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_102323d0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a_102305e0.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_GetXY_10231c60.h"
#include "MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id_10231fa0.h"
#include "MenuPanelsSubD_wraps_SetButtonStatus_102324f0.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "menu_abisortw_fn_10221f50_10221f50.h"
#include "menu_button_draw_text_shadow_101171b0.h"

uint32_t MenuPanelsSubD_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x102317a0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102317a0;
    case 0x102317b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102317b4;
    case 0x102317c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102317c3;
    case 0x102317d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102317d4;
    case 0x102317e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102317e4;
    case 0x102317f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102317f0;
    case 0x10231809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10231809;
    case 0x10231810u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10231810;
    case 0x1023181cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1023181c;
    case 0x10231835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10231835;
    case 0x10231930u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10231930;
    case 0x1023193cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_1023193c;
    case 0x10231943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10231943;
    case 0x1023194au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1023194a;
    case 0x10231951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10231951;
    case 0x10231958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10231958;
    case 0x10231970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10231970;
    case 0x1023197fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_1023197f;
    case 0x10231996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_10231996;
    case 0x102319a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_102319a5;
    case 0x102319a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102319a6;
    case 0x102319adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_102319ad;
    case 0x10232530u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10232530;
    case 0x1023253fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1023253f;
    case 0x1023254cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1023254c;
    case 0x10232559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232559;
    case 0x10232569u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232569;
    case 0x10232589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232589;
    case 0x10232598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232598;
    case 0x1023259fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1023259f;
    case 0x102325a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325a5;
    case 0x102325adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325ad;
    case 0x102325b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325b4;
    case 0x102325bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325bb;
    case 0x102325c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325c3;
    case 0x102325dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325df;
    case 0x102325e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325e6;
    case 0x102325edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_102325ed;
    case 0x102325f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325f2;
    case 0x102325f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_102325f9;
    case 0x10232600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_10232600;
    case 0x10232610u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10232610;
    case 0x1023261fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1023261f;
    case 0x1023262cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1023262c;
    case 0x10232639u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232639;
    case 0x10232649u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232649;
    case 0x10232659u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10232659;
    case 0x1023265eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_1023265e;
    case 0x10232665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232665;
    case 0x10232684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; goto E_10232684;
    case 0x1023268bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1023268b;
    case 0x10232690u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10232690;
    case 0x10232695u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_10232695;
    case 0x10232728u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10232728;
    case 0x1023272fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1023272f;
    case 0x10232734u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10232734;
    case 0x10232739u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_10232739;
    case 0x1023273eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; goto E_1023273e;
    default: break;
    }

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) > 6u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        goto L_1023273e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    E_10232728: ;
    switch (eax)
    {
    case 0: case 1: goto L_1023272f;
    case 2: case 3: case 4: goto L_10232734;
    case 5: case 6: goto L_10232739;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_102317a0: ;
    E_102317a0: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x18cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = edx;
    t21 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x18cu, (*out_edx), (pnx_sp0_src - 0x1cu), 0xcu, 0x18cu, &pnx_callee_eax, out_ecx, out_edx);
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    E_102317b4: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_edx = edx;
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), eax, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), out_edx);
    t23 = (*out_edx);
    edx = t23;
    E_102317c3: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = edx;
    KaListBox_GetXY(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (pnx_sp0_src - 0x18u), out_edx);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    ecx = t24;
    edx = t25;
    E_102317d4: ;
    t26 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) != 5u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        esi = t26;
        goto L_10231810;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    esi = t26;
    E_102317e4: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x190u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = ecx;
    t27 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x190u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xcu, 0x190u, &pnx_callee_eax, out_ecx, out_edx);
    t28 = (*out_ecx);
    eax = t27;
    ecx = t28;
    E_102317f0: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t29 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t29));
    t30 = xi_ld32(pnx_sp0 + (-4)) + 0x3cu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t30));
    *out_eax = t30;
    *out_edx = t29;
    { pnx_callee_eax = (*out_eax); t31 = (mojishadow(t30, t29, eax, 0u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    E_10231809: ;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_10231810: ;
    E_10231810: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x191u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xcu));
    *out_eax = eax;
    t33 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x191u, (*out_edx), (pnx_sp0_src - 0x1cu), 0xcu, 0x191u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t33;
    E_1023181c: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    t34 = xi_ld32(pnx_sp0 + (-8)) + 0xau;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t34));
    t35 = xi_ld32(pnx_sp0 + (-4)) + 0x3cu;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t35));
    *out_eax = eax;
    *out_edx = t35;
    { pnx_callee_eax = (*out_eax); t36 = (mojishadow(t35, t34, eax, 0u, 0u, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
    E_10231835: ;
    *out_esi = esi;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
L_10231930: ;
    E_10231930: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_4 = in_edi;
        goto L_10231958;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485824u));
    E_1023193c: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
    t2 = MenuPanelsSubD_OnDrawPrimitive_shared_step(0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    E_10231943: ;
    if ((uint8_t)eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        goto L_10231958;
    }
    E_1023194a: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t5 = MenuPanelsSubD_OnDrawPrimitive_shared_step(1u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
    E_10231951: ;
    if ((uint8_t)eax != 0u)
    {
        esi = in_esi;
        loc_8 = 1u;
        goto L_102319a6;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_10231958: ;
    E_10231958: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x61u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
    t8 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x61u, (*out_edx), (pnx_sp0_src - 0x18u), 9u, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
    esi = t8 + 0xc4u;
    E_10231970: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x2du));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x14u));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    t11 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, esi), 0x80808080u, 0x14u, 0x2du, eax, (*out_esi), (pnx_sp0_src - 0x1cu));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    E_1023197f: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x62u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
    t14 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t15 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x62u, (*out_edx), (pnx_sp0_src - 0x18u), 9u, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
    esi = t14 + 0xc4u;
    E_10231996: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x49u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x14u));
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    t17 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, esi), 0x80808080u, 0x14u, 0x49u, eax, (*out_esi), (pnx_sp0_src - 0x1cu));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
    E_102319a5: ;
    esi = xi_ld32(pnx_sp0 + (-8));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_102319a6: ;
    E_102319a6: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t19 = (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
    E_102319ad: ;
    edi = xi_ld32(pnx_sp0 + (-4));
    goto L_102317a0;
L_10232530: ;
    E_10232530: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x63u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t38 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x63u, (*out_edx), (pnx_sp0_src - 0x20u), 9u, 0x63u, &pnx_callee_eax, out_ecx, out_edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
    E_1023253f: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t41 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x64u, (*out_edx), (pnx_sp0_src - 0x28u), 9u, 0x64u, &pnx_callee_eax, out_ecx, out_edx);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
    E_1023254c: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x72u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x72u, (*out_edx), (pnx_sp0_src - 0x30u), 0xcu, 0x72u, &pnx_callee_eax, out_ecx, out_edx);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = t44;
    ecx = t45;
    edx = t46;
    E_10232559: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x87u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t47 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x87u, (*out_edx), (pnx_sp0_src - 0x38u), 0xcu, 0x87u, &pnx_callee_eax, out_ecx, out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
    E_10232569: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x85u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0xcu));
    t50 = (XI_GLOBAL(uint32_t, 0x10668edcu)) + 1u;
    XI_GLOBAL(uint32_t, 0x10668edcu) = (uint32_t)(t50);
    *out_eax = t50;
    *out_edx = edx;
    t51 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x85u, (*out_edx), (pnx_sp0_src - 0x24u), 0xcu, 0x85u, &pnx_callee_eax, out_ecx, out_edx);
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    E_10232589: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    *out_edx = edx;
    TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), eax, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x20u), out_edx);
    t53 = (*out_edx);
    edx = t53;
    E_10232598: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        goto L_102325f2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    E_1023259f: ;
    t54 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    if (t54 == 3u)
    {
    E_102325a5: ;
        *out_edx = edx;
        t55 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber_a(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), eax, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
        t56 = (*out_edx);
        eax = t55;
        edx = t56;
    }
    E_102325ad: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; (MenuPanelsSubD_OnDrawPrimitive_step_roe_get_timed_record_id(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t57 = (*out_edx);
    edx = t57;
    E_102325b4: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    }
    else
    {
    E_102325bb: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) == 4u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    E_102325c3: ;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
            t58 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + pnx_sp0_src - 0x10u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t58));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0x28u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
            *out_edi = in_edi;
            *out_eax = t58;
            *out_edx = edx;
            t59 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u), 0x80808080u, 0x14u, 0x28u, t58, (*out_esi), (pnx_sp0_src - 0x28u));
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
        }
    }
    E_102325df: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t61 = (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
    E_102325e6: ;
    *out_edx = edx;
    t63 = (MenuPanelsSubD_wraps_SetButtonStatus(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t64 = (*out_edx);
    eax = t63;
    edx = t64;
    E_102325ed: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_102325f2: ;
    E_102325f2: ;
    *out_edx = edx;
    t65 = (MenuPanelsSubD_OnDrawPrimitive_step_GetItemDataMenber(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_df, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx), pnx_callee_eax);
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
    E_102325f9: ;
    *out_edx = edx;
    t67 = (MenuPanelsSubD_wraps_SetButtonStatus(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t68 = (*out_edx);
    eax = t67;
    edx = t68;
    E_10232600: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10232610: ;
    E_10232610: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x63u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t69 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x63u, (*out_edx), (pnx_sp0_src - 0x20u), 9u, 0x63u, &pnx_callee_eax, out_ecx, out_edx);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    eax = t69;
    ecx = t70;
    edx = t71;
    E_1023261f: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x64u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t72 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x64u, (*out_edx), (pnx_sp0_src - 0x28u), 9u, 0x64u, &pnx_callee_eax, out_ecx, out_edx);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
    E_1023262c: ;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x72u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t75 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x72u, (*out_edx), (pnx_sp0_src - 0x30u), 0xcu, 0x72u, &pnx_callee_eax, out_ecx, out_edx);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
    E_10232639: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x87u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t78 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x87u, (*out_edx), (pnx_sp0_src - 0x38u), 0xcu, 0x87u, &pnx_callee_eax, out_ecx, out_edx);
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    E_10232649: ;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
        goto L_10232690;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u));
    E_10232659: ;
    *out_edx = edx;
    MenuPanelsSubD_OnDrawPrimitive_step_GetXY(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_eax), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x18u), out_ecx, out_edx, &pnx_callee_esi);
    t80 = (*out_edx);
    edx = t80;
    E_1023265e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    }
    else
    {
    E_10232665: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x80808080u));
        t81 = xi_ld32(XI_PTR(unsigned char *, pnx_sp0_src + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u)) * 4u - 0x10u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t81));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x28u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x14u));
        *out_edi = in_edi;
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        *out_edx = edx;
        t82 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        t83 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u), 0x80808080u, 0x14u, 0x28u, t81, (*out_esi), (pnx_sp0_src - 0x28u));
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
    }
    E_10232684: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_edx = edx; t85 = (menu_abisortw_fn_10221f50(0u, XI_CAST(struct menu_abisortw *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, (*out_edi), (*out_esi), reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
    E_1023268b: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_10232690: ;
    E_10232690: ;
    *out_eax = eax;
    *out_edx = edx;
    t87 = (MenuPanelsSubD_OnDrawPrimitive_inner_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
    E_10232695: ;
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1023272f: ;
    E_1023272f: ;
    goto L_10232610;
L_10232734: ;
    E_10232734: ;
    goto L_10232530;
L_10232739: ;
    E_10232739: ;
    goto L_10231930;
L_1023273e: ;
    E_1023273e: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}
