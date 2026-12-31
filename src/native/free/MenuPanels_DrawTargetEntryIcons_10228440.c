/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_DrawTargetEntryIcons_10228440.h"
#include "CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove_10159370.h"
#include "CTkInputCtrl_fn_10157cb0_10157cb0.h"
#include "CTkInputCtrl_fn_101593c0_101593c0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons_10227920.h"
#include "KaMenuBuff_LBoxOnDrawCalc_get_member_helper_10227110.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "MenuPanels_DrawTargetEntryIcons_get_member_helper_10227130.h"
#include "MenuPanels_DrawTargetEntryIcons_inner_step_10228280.h"
#include "MenuPanels_DrawTargetEntryIcons_inner_step_b_10098f70.h"
#include "MenuPanels_get_buff_icon_texture_10228910.h"
#include "MenuPanels_wraps_dtor_102288e0.h"
#include "YkPartyListBase_GetMemberName_10202c90.h"
#include "YkPartyListBase_fn_10203540_10203540.h"
#include "YkWndParty_OnKeyDown_10202cc0.h"
#include "config_get_value_10193850.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "status_icon_draw_10026ad0.h"

uint32_t MenuPanels_DrawTargetEntryIcons(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
double d43;
    double d47;
    double d48;
    double d52;
    double d62;
    double d66;
    double d87;
    double d89;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    double loc_28_f;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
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
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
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
    uint32_t t88;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10228457u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10228457;
    case 0x10228462u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-60)); in_esi = xi_ld32(pnx_sp0 + (-56)); in_ebp = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-52)); *out_edi = xi_ld32(pnx_sp0 + (-60)); *out_esi = xi_ld32(pnx_sp0 + (-56)); goto E_10228462;
    case 0x1022847fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1022847f;
    case 0x1022848du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1022848d;
    case 0x1022849eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022849e;
    case 0x102284a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102284a9;
    case 0x102284bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102284ba;
    case 0x102284beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102284be;
    case 0x102284ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102284ce;
    case 0x102284d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102284d2;
    case 0x102284e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102284e2;
    case 0x102284e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102284e8;
    case 0x102284f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102284f3;
    case 0x102284f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102284f7;
    case 0x10228508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228508;
    case 0x1022850cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022850c;
    case 0x1022851cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1022851c;
    case 0x10228520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10228520;
    case 0x10228526u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228526;
    case 0x10228530u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228530;
    case 0x10228538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10228538;
    case 0x1022853cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022853c;
    case 0x10228544u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228544;
    case 0x1022855bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022855b;
    case 0x10228582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228582;
    case 0x1022858au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022858a;
    case 0x10228594u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228594;
    case 0x1022859au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1022859a;
    case 0x102285a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102285a0;
    case 0x102285acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102285ac;
    case 0x102285bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102285bc;
    case 0x102285c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102285c0;
    case 0x102285ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102285cc;
    case 0x102285d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102285d1;
    case 0x102285dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102285df;
    case 0x102285e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102285e6;
    case 0x102285efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102285ef;
    case 0x102285f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_102285f4;
    case 0x10228605u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10228605;
    case 0x1022860bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1022860b;
    case 0x1022860fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022860f;
    case 0x10228627u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228627;
    case 0x1022862cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1022862c;
    case 0x10228631u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10228631;
    case 0x1022863fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1022863f;
    case 0x10228645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10228645;
    case 0x1022864eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1022864e;
    case 0x10228656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10228656;
    case 0x1022865au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1022865a;
    case 0x1022865eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1022865e;
    case 0x10228661u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228661;
    case 0x10228675u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10228675;
    case 0x1022869au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1022869a;
    case 0x1022869fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1022869f;
    case 0x102286a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102286a3;
    case 0x102286b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102286b3;
    case 0x102286cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102286ca;
    case 0x102286dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102286db;
    case 0x102286e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102286e5;
    case 0x102286ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_102286ec;
    case 0x102286f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102286f1;
    case 0x10228713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10228713;
    case 0x1022871eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1022871e;
    case 0x1022873cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1022873c;
    case 0x10228747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10228747;
    case 0x10228754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_10228754;
    case 0x10228766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228766;
    case 0x1022878au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022878a;
    case 0x10228799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228799;
    case 0x102287b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102287b0;
    case 0x102287b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102287b2;
    case 0x102287bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102287ba;
    case 0x102287deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102287de;
    case 0x102287eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102287ee;
    case 0x10228807u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228807;
    case 0x10228818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228818;
    case 0x1022881bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022881b;
    case 0x1022882fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1022882f;
    case 0x10228848u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10228848;
    case 0x10228856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228856;
    case 0x1022885au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022885a;
    case 0x10228873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228873;
    case 0x1022887au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022887a;
    case 0x1022887fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022887f;
    case 0x10228892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10228892;
    case 0x1022889cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022889c;
    case 0x102288a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102288a9;
    case 0x102288b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102288b0;
    case 0x102288ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102288ce;
    default: break;
    }
E_10228440:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0xc2u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
    t1 = (config_get_value(0xc2u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_10228457:
    if (eax == 0u)
    {
        loc_30 = in_ebx;
        loc_34 = in_ebp;
        loc_38 = in_esi;
        loc_3c = in_edi;
    }
    else
    {
E_10228462:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
        t4 = (KaMenuBuff_fn_10193890(2u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
E_1022846b:
        if (xi_ld8(self + (5)) == ((uint8_t)eax == 0u))
        {
            eax = (eax & 0xffffff00u) | (uint8_t)eax == 0u;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = (eax & 0xffffff00u) | (uint8_t)eax == 0u;
E_1022847a:
            xi_st8(self + (5), (uint8_t)((uint8_t)eax));
            ebx = (in_ebx & 0xffffff00u) | 1u;
        }
E_1022847f:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        if ((uint8_t)ebx != 0u)
        {
E_102286e5:
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            (MenuPanels_get_buff_icon_texture((unsigned char *)(uintptr_t)(uintptr_t)(self), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t25 = (*out_ecx);
            t26 = (*out_edx);
            ecx = t25;
            edx = t26;
E_102286ec:
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
        else
        {
E_1022848d:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            if ((XI_GLOBAL(uint32_t, 0x10578478u)) == 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x10578478u));
                loc_28 = 0u;
                loc_10 = 0u;
                loc_c = 0u;
                goto L_102284e8;
            }
            eax = (XI_GLOBAL(uint32_t, 0x10578478u));
E_1022849e:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t7 = (CTkInputCtrl_CTkInputCtrl_get_ptr_isJustMove((XI_GLOBAL(uint32_t, 0x1057876cu)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
E_102284a9:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t9));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                loc_10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                loc_c = t9;
                goto L_102284be;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = t9;
            loc_c = t9;
E_102284ba:
            if (ecx == 0u) goto L_10228526;
L_102284be: ;
E_102284be:
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_ebx = ebx;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
            *out_edx = edx;
            t10 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t11 = (CTkInputCtrl_fn_101593c0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
E_102284ce:
            if ((uint8_t)eax == 0u) goto L_10228526;
E_102284d2:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            if (xi_ld32(pnx_sp0 + (-12)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-12));
                loc_28 = 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_1022853c;
            }
            eax = xi_ld32(pnx_sp0 + (-12));
E_102284e2:
            if (xi_ld32(pnx_sp0 + (-16)) != 0u)
            {
                loc_28 = 1u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                goto L_1022853c;
            }
            loc_28 = 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
L_102284e8: ;
E_102284e8:
            *out_edx = edx;
            t14 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t15 = (CTkInputCtrl_fn_10157cb0(XI_CAST(uint32_t *, t14), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
E_102284f3:
            if (eax == 0u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                goto L_10228538;
            }
E_102284f7:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t18 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(t18));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) != 0u)
            {
                loc_10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                eax = t18;
                loc_c = t18;
                goto L_1022850c;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_10 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            eax = t18;
            loc_c = t18;
E_10228508:
            if (ecx == 0u) goto L_10228530;
L_1022850c: ;
E_1022850c:
            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_ebx = ebx;
            *out_ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
            *out_edx = edx;
            t19 = (XI_GLOBAL(uint32_t, 0x1057876cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t20 = (CTkInputCtrl_fn_101593c0(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            eax = t20;
            ecx = t21;
            edx = t22;
E_1022851c:
            if ((uint8_t)eax == 0u) goto L_10228530;
E_10228520:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            loc_28 = 0u;
L_10228538: ;
E_10228538:
            eax = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1022853c: ;
E_1022853c:
            if (xi_ld32(self + (556)) != eax)
            {
E_10228544:
                xi_st32(self + (552), (uint32_t)(loc_10));
                xi_st32(self + (556), (uint32_t)(eax));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                (MenuPanels_wraps_dtor((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t23 = (*out_ecx);
                t24 = (*out_edx);
                ecx = t23;
                edx = t24;
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
        }
E_1022855b:
        t27 = xi_ld8(self + (560));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        t28 = xi_ld32(self + (556));
        xi_st8(pnx_sp0 + (-41), (uint8_t)(0u));
        if (t28 != 0u)
        {
            eax = t28;
            loc_10 = t27;
            goto L_1022858a;
        }
        eax = t28;
        loc_10 = t27;
E_10228582:
        if (xi_ld32(self + (552)) == 0u)
        {
            esi = 0u;
            loc_24 = 0u;
            loc_20 = 0u;
            goto L_102285d1;
        }
L_1022858a: ;
E_1022858a:
        if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
            esi = 0u;
            loc_24 = 0u;
            loc_20 = 0u;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_10228594:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
            *out_ebx = 0u;
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t29 = (YkPartyListBase_fn_10203540(eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t30 = (*out_edx);
            eax = t29;
            edx = t30;
E_1022859a:
            if ((int32_t)eax >= 0)
            {
                esi = eax;
E_102285a0:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                t31 = YkPartyListBase_GetMemberName(esi);
                t32 = (*out_edx);
                eax = t31;
                edx = t32;
E_102285ac:
                xi_st32(pnx_sp0 + (-64), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                t33 = YkWndParty_OnKeyDown(esi, eax);
                t34 = (*out_edx);
                eax = t33;
                edx = t34;
E_102285bc:
                xi_st8(pnx_sp0 + (-41), (uint8_t)((uint8_t)eax));
            }
E_102285c0:
            t35 = xi_ld32(self + (556));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(t35));
            *out_eax = eax;
            *out_ecx = t35;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t36 = (MenuPanels_DrawTargetEntryIcons_inner_step_b(t35, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t37 = (*out_ecx);
            t38 = (*out_edx);
            eax = t36;
            ecx = t37;
            edx = t38;
E_102285cc:
            esi = eax;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
        }
L_102285d1: ;
E_102285d1:
        xi_st8(self + (560), (uint8_t)((uint8_t)loc_28));
        if (esi == 0u)
        {
            edx = (edx & 0xffffff00u) | (uint8_t)loc_28;
            goto L_1022860f;
        }
        edx = (edx & 0xffffff00u) | (uint8_t)loc_28;
        ebx = 0u;
        edi = 0u;
L_102285df: ;
E_102285df:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x38u;
        t39 = pnx_gcall_at(pnx_esp, 0x10098f90u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_102285e6:
        if ((uint16_t)eax != 0xffffu)
        {
E_102285ef:
            if ((uint16_t)eax != 0u)
            {
E_102285f4:
                xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebx * 2u + 0x234u), (uint16_t)((uint16_t)eax));
                ecx = (uint16_t)ebx;
                ebx = ebx + 1u;
            }
        }
E_10228605:
        if ((int32_t)(edi + 1u) < 32)
        {
            edi = edi + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            goto L_102285df;
        }
E_1022860b:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_24 = ebx;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
L_1022860f: ;
E_1022860f:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(uintptr_t)(0xfffffdf8u - (uint32_t)(uintptr_t)(self)));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x208u);
    edi = (uint32_t)(uintptr_t)(0xfffffdf8u - (uint32_t)(uintptr_t)(self));
    loc_28 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    loc_14 = (uint32_t)(uintptr_t)(0xfffffdf8u - (uint32_t)(uintptr_t)(self));
L_10228627: ;
E_10228627:
        if (xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
        {
E_1022862c:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t42 = (KaMenuBuff_LBoxOnDrawCalc_get_member_helper(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            eax = t42;
E_10228631:
            if ((int32_t)(uint16_t)xi_ld32(pnx_sp0 + (-36)) <= 0)
            {
                edx = 0u;
                esi = (uint16_t)xi_ld32(pnx_sp0 + (-36));
            }
            else
            {
                esi = (uint16_t)xi_ld32(pnx_sp0 + (-36));
E_1022863f:
                edx = 0u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x234u);
L_10228645: ;
E_10228645:
                if (eax == xi_ld16(XI_PTR(unsigned char *, edi) + (0))) goto L_10228656;
E_1022864e:
                if ((int32_t)(edx + 1u) < (int32_t)esi)
                {
                    edx = edx + 1u;
                    edi = edi + 2u;
                    goto L_10228645;
                }
                edx = edx + 1u;
L_10228656: ;
E_10228656:
                edi = xi_ld32(pnx_sp0 + (-20));
            }
E_1022865a:
            if (edx != esi)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
E_1022865e:
                xi_st8(XI_PTR(unsigned char *, ebx) + (0), (uint8_t)(0u));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
        }
E_10228661:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 0x10u));
        if ((int32_t)(ebx + edi + 1u) < 32)
        {
            ecx = loc_28 + 0x10u;
            edx = ebx + edi + 1u;
            ebx = ebx + 1u;
            loc_28 = loc_28 + 0x10u;
            goto L_10228627;
        }
        edx = ebx + edi + 1u;
E_10228675:
        d43 = (double)(XI_GLOBAL(float, 0x1032a3acu));
        xi_st16(self + (632), (uint16_t)((uint16_t)loc_24));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x41800000u));
        if ((XI_GLOBAL(uint32_t, 0x106671b8u)) == 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106671b8u));
            esi = loc_24;
            loc_28 = 0x41800000u;
            x0 = d43;
        }
        else
        {
            ecx = (XI_GLOBAL(uint32_t, 0x106671b8u));
            esi = loc_24;
            x0 = d43;
E_1022869a:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
            t44 = (KaListBox_KaListBox_get_member_for_MenuPanels_DrawTargetEntryIcons(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t45 = (*out_ecx);
            t46 = (*out_edx);
            eax = t44;
            ecx = t45;
            edx = t46;
E_1022869f:
            if ((uint8_t)eax != 1u)
            {
                loc_28 = xi_ld32(pnx_sp0 + (-40));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
            }
            else
            {
E_102286a3:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0x42000000u));
                loc_28 = 0x42000000u;
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                x0 = (double)(XI_GLOBAL(float, 0x10329d34u));
            }
        }
E_102286b3:
        d47 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a30u)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d47));
        *out_edx = edx;
        d48 = xi_fr(pnx_fcw, cow_bits2f(loc_28) * (double)(float)d47);
        xi_fpush(pnx_st, pnx_top, d48);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
        t49 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t50 = (*out_edx);
        eax = t49;
        edx = t50;
E_102286ca:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)(double)(int32_t)eax));
        if ((uint16_t)esi != 0u)
        {
            loc_28_f = (double)(float)(double)(int32_t)eax;
E_102286f1:
            t51 = (uint32_t)((int32_t)((uint16_t)esi + ((uint32_t)((int32_t)((uint16_t)esi - 1u) >> 0x1fu) & 7u) - 1u) >> 3u) + 1u;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t51));
            d52 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t51 * loc_28_f);
            xi_stf32(pnx_sp0 + (-36), (float)((float)d52));
            eax = t51;
            edx = (uint32_t)((int32_t)((uint16_t)esi - 1u) >> 0x1fu) & 7u;
        }
        else
        {
            loc_28_f = (double)(float)(double)(int32_t)eax;
E_102286db:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        }
E_10228713:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
        t53 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
        t54 = (*out_edx);
        eax = t53;
        edx = t54;
E_1022871e:
        t55 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
        if (t55 == 0u)
        {
            eax = t55;
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_38 = xi_ld32(pnx_sp0 + (-56));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
        else
        {
            eax = t55;
E_1022873c:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u)
            {
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_38 = xi_ld32(pnx_sp0 + (-56));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
E_10228747:
                if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_10228754:
                    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                    *out_edx = edx;
                    t56 = xi_ld16(XI_PTR(unsigned char *, eax) + (94));
                    t57 = xi_ld16(XI_PTR(unsigned char *, eax) + (92));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                    t58 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), esi, (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t59 = (*out_edx);
                    eax = t58;
                    edx = t59;
    ebp = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | t56);
                    edi = t57;
E_10228766:
                    t60 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - 8u;
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(t60));
                    *out_ecx = t60;
                    t61 = xi_ld16(pnx_sp0 + (-8));
                    d62 = xi_fr(pnx_fcw, (double)(int32_t)t60 - (double)xi_ldf32(pnx_sp0 + (-36)));
                    xi_fpush(pnx_st, pnx_top, d62);
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                    t63 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    t64 = (*out_ecx);
                    eax = t63;
                    ecx = t64;
                    esi = (uint32_t)(int16_t)t61 + 0xc8u;
E_1022878a:
                    if ((int32_t)(esi + 0x90u) < (int16_t)edi)
                    {
                        edx = esi + 0x90u;
                        ebx = eax;
                    }
                    else
                    {
                        eax = (uint32_t)(int16_t)edi;
                        edx = esi + 0x90u;
E_10228799:
                        t65 = (uint32_t)(int16_t)ebp - 8u;
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(t65));
                        *out_ecx = t65;
                        *out_edx = edx;
                        d66 = xi_fr(pnx_fcw, (double)(int32_t)t65 - (double)xi_ldf32(pnx_sp0 + (-36)));
                        xi_fpush(pnx_st, pnx_top, d66);
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                        t67 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                        t68 = (*out_ecx);
                        t69 = (*out_edx);
                        eax = t67;
                        ecx = t68;
                        edx = t69;
E_102287b0:
                        ebx = eax;
                    }
E_102287b2:
                    if (xi_ld32(pnx_sp0 + (-32)) == 0u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-32));
                    }
                    else
                    {
                        eax = xi_ld32(pnx_sp0 + (-32));
E_102287ba:
                        t70 = (-(xi_ld8(pnx_sp0 + (-41)) != 0u) & 0x404040u) - 0x7fbfbfc0u;
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(t70));
                        t71 = xi_ld32(pnx_sp0 + (-32));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(t71));
                        xi_st32(pnx_sp0 + (-72), (uint32_t)(ebx - 0x10u));
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(esi));
                        *out_eax = t70;
                        *out_ecx = ecx;
                        *out_edx = t71;
                        pnx_esp = pnx_sp0_src - 0x28u;
                        t72 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ebx - 0x10u), (uint32_t)(uintptr_t)(t71), (uint32_t)(uintptr_t)(t70), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
                        t73 = (*out_ecx);
                        t74 = (*out_edx);
                        eax = t72;
                        ecx = t73;
                        edx = t74;
                        ebp = ebx - 0x10u;
                        edi = t70;
E_102287de:
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                        if (xi_ld32(pnx_sp0 + (-16)) != 1u)
                        {
                            eax = xi_ld32(pnx_sp0 + (-16));
                        }
                        else
                        {
                            loc_14 = eax;
                            eax = xi_ld32(pnx_sp0 + (-16));
E_102287ee:
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3f800000u));
                            xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
                            xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
                            xi_st32(pnx_sp0 + (-80), (uint32_t)(0x10386284u));
                            xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
                            xi_st32(pnx_sp0 + (-88), (uint32_t)(esi));
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                            draw_string_right(0u, XI_CAST(unsigned char *, ecx), 0x3f800000u, 0x10386284u, 0x10386284u, edi, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), esi, ebp, edi, 0x3f800000u, 0x3f800000u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t75 = (*out_ecx);
                            t76 = (*out_edx);
                            ecx = t75;
                            edx = t76;
E_10228807:
                            xi_st32(pnx_sp0 + (-92), (uint32_t)(edi));
                            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10386280u));
                            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
                            t77 = xi_ld32(pnx_sp0 + (-20));
                            xi_st32(pnx_sp0 + (-104), (uint32_t)(t77));
                            *out_eax = t77;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x44u;
                            t78 = (draw_string(t77, ebp, 0x10386280u, edi, ebp, ebx, edi, esi, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                            t79 = (*out_edx);
                            eax = t78;
                            edx = t79;
E_10228818: ;
                        }
                    }
E_1022881b:
                    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (632)) == 0u)
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (632));
                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                    }
                    else
                    {
                        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (632));
E_1022882f:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                        if ((uint16_t)eax == 0u)
                        {
                            loc_30 = xi_ld32(pnx_sp0 + (-48));
                            loc_34 = xi_ld32(pnx_sp0 + (-52));
                            loc_38 = xi_ld32(pnx_sp0 + (-56));
                            loc_3c = xi_ld32(pnx_sp0 + (-60));
                            goto L_102288ce;
                        }
                        ebp = 0u;
                        edi = esi;
                        loc_14 = ebx;
                        loc_20 = esi;
                        loc_24 = 0u;
L_10228848: ;
E_10228848:
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(loc_24));
                        *out_ebx = ebx;
                        *out_eax = eax;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                        t80 = (MenuPanels_DrawTargetEntryIcons_inner_step(xi_ld32(pnx_sp0 + (-28)), loc_24, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                        eax = t80;
E_10228856:
                        if (eax == 0u)
                        {
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                        }
                        else
                        {
E_1022885a:
                            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(0x80808080u));
                            t81 = xi_ld32(pnx_sp0 + (-24));
                            xi_st32(pnx_sp0 + (-72), (uint32_t)(t81));
                            xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx + 1u));
                            xi_st32(pnx_sp0 + (-80), (uint32_t)(edi + 1u));
                            *out_eax = eax;
                            *out_edx = ebx + 1u;
                            pnx_esp = pnx_sp0_src - 0x50u;
                            t82 = (MenuPanels_DrawTargetEntryIcons_get_member_helper(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                            t83 = (*out_edx);
                            eax = t82;
                            edx = t83;
E_10228873:
                            *out_ebx = ebx;
                            *out_eax = eax;
                            *out_edx = edx;
                        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                            t84 = status_icon_draw(XI_CAST(unsigned char *, eax), 0x80808080u, xi_ld32(pnx_sp0 + (-76)), xi_ld32(pnx_sp0 + (-72)), 0x80808080u, xi_ld32(pnx_sp0 + (-80)), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
                            t85 = (*out_ecx);
                            t86 = (*out_edx);
                            eax = t84;
                            ecx = t85;
                            edx = t86;
E_1022887a:
                            if (ebp != 7u)
                            {
E_1022889c:
                                d89 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-32)) + (double)xi_ldf32(pnx_sp0 + (-40)));
                                xi_fpush(pnx_st, pnx_top, d89);
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                                t90 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                eax = t90;
E_102288a9:
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                                ebp = ebp + 1u;
                                edi = eax;
                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                loc_20 = eax;
                            }
                            else
                            {
E_1022887f:
                                xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
                                d87 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-20)) + (double)xi_ldf32(pnx_sp0 + (-40)));
                                xi_fpush(pnx_st, pnx_top, d87);
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x3cu);
                                t88 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                eax = t88;
                                edi = esi;
E_10228892:
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
                                ebx = eax;
                                ebp = 0u;
                                loc_14 = eax;
                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                            }
                        }
E_102288b0:
                        t91 = xi_ld32(pnx_sp0 + (-36)) + 1u;
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(t91));
                        if ((int32_t)t91 < (int32_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-28))) + (632)))
                        {
                            eax = t91;
                            loc_24 = t91;
                            goto L_10228848;
                        }
                        eax = t91;
                        edx = xi_ld32(pnx_sp0 + (-28));
                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                    }
                }
            }
        }
    }
L_102288ce: ;
E_102288ce:
    *out_ebx = loc_30;
    *out_esi = loc_38;
    *out_edi = loc_3c;
    *out_ebp = loc_34;
    *out_edx = edx;
    return eax;
L_10228526: ;
E_10228526:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_10 = 0u;
    loc_c = 0u;
    goto L_102284e8;
L_10228530: ;
E_10228530:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    eax = 0u;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_10 = 0u;
    goto L_1022853c;
}
