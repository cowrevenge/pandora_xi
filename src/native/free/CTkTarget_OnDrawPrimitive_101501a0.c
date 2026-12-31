/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101501a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTarget_OnDrawPrimitive_101501a0.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkSubWindow_do_strstr_101c9fa0.h"
#include "CTkTarget_OnDrawPrimitive_shared_step_a_1008e180.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "CTkTarget_get_name_color_101505a0.h"
#include "KaMenuBuff_fn_10193890_10193890.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActor_get_target_actor_1008e220.h"
#include "XiAtelBuff_GetHeadIcon_100977a0.h"
#include "XiAtelBuff_fn_10097500_10097500.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "fn_10312090_10312090.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkTarget_OnDrawPrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = in_eax;
    uint32_t ebp = in_ebp;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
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
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x101501b3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101501b3;
    case 0x101501e3u: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101501e3;
    case 0x10150216u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150216;
    case 0x1015022bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015022b;
    case 0x1015023cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015023c;
    case 0x10150249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150249;
    case 0x1015025du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015025d;
    case 0x10150266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150266;
    case 0x1015028eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015028e;
    case 0x10150299u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150299;
    case 0x101502a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101502a0;
    case 0x101502b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101502b3;
    case 0x101502ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101502eb;
    case 0x101502f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101502f9;
    case 0x101502fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101502fd;
    case 0x10150302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150302;
    case 0x1015030eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015030e;
    case 0x10150319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150319;
    case 0x1015032du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015032d;
    case 0x1015033cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015033c;
    case 0x1015034fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015034f;
    case 0x10150352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150352;
    case 0x101503a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101503a5;
    case 0x101503a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101503a8;
    case 0x101503e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101503e3;
    case 0x101503f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101503f4;
    case 0x101503fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101503fc;
    case 0x10150409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150409;
    case 0x10150410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150410;
    case 0x10150413u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150413;
    case 0x10150422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150422;
    case 0x1015042du: eax = (*out_eax); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015042d;
    case 0x1015045au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015045a;
    case 0x10150466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150466;
    case 0x10150481u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150481;
    case 0x10150488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150488;
    case 0x1015048fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015048f;
    case 0x1015049du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015049d;
    case 0x101504a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101504a4;
    case 0x101504b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101504b2;
    case 0x101504b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101504b6;
    case 0x101504cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101504cf;
    case 0x101504f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101504f7;
    case 0x101504ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101504ff;
    case 0x10150507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150507;
    case 0x1015051cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015051c;
    case 0x10150528u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150528;
    case 0x1015055au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_1015055a;
    case 0x10150564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150564;
    case 0x10150596u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10150596;
    default: break;
    }
E_101501a0:
    if (xi_ld8(self + (101)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (101));
        loc_4 = (xi_ld32(pnx_sp0 + (-4)) & 0xffffff00u) | 1u;
        goto L_10150216;
    }
E_101501b3:
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(self + (102)));
    t2 = (in_edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 0x1du);
    t3 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + 0x64u & 0xffff0000u) | (uint16_t)(xi_ld16(self + (76)) + 0x1cu));
    *out_eax = t3;
    *out_edx = t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t4 = (uint32_t)(uintptr_t)(CTkTarget_fn_101cb090(t3, t2, t1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    if (xi_ld8(self + (20)) == 0u)
    {
        eax = (t4 & 0xffffff00u) | xi_ld8(self + (20));
        edx = t5;
        goto L_10150596;
    }
    eax = (t4 & 0xffffff00u) | xi_ld8(self + (20));
E_101501e3:
    t6 = xi_ld32(self + (104));
    t7 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + 0x14u & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 6u));
    t8 = ((eax & 0xffff0000u) | xi_ld16(self + (76))) + 5u;
    t9 = ((t7 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (80)) - xi_ld16(self + (76)))) - 0xdu;
    *out_eax = (eax & 0xffff0000u) | xi_ld16(self + (76));
    *out_edx = t8;
    t10 = xi_ld16(self + (76));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t11 = (uint32_t)(uintptr_t)(CTkSubWindow_do_strstr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), t6, 1u, 0u, t9, t8, t7, 0u, ebp, 0u, edi, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t12 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t12;
    return t11;
L_10150216: ;
E_10150216:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t13 = (CTkInputCtrl_fn_101598b0(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1057876cu))), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_edx);
    if (t13 == 0u)
    {
        eax = t13;
        edx = t14;
    }
    else
    {
        eax = t13;
        edi = t13;
E_1015022b:
        if ((xi_ld32(XI_PTR(unsigned char *, edi) + (296)) >> 3u & 1u) == 1u)
        {
            edx = (xi_ld32(XI_PTR(unsigned char *, edi) + (296)) >> 3u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, edi) + (296)) >> 3u & 1u);
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            edx = (xi_ld32(XI_PTR(unsigned char *, edi) + (296)) >> 3u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, edi) + (296)) >> 3u & 1u);
E_1015023c:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (304)) >> 0x14u & 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (304)) >> 0x14u;
                loc_8 = xi_ld32(pnx_sp0 + (-8));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (304)) >> 0x14u;
E_10150249:
                if (xi_ld32(self + (96)) == xi_ld32(XI_PTR(unsigned char *, edi) + (120)))
                {
                    edx = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
                    loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (236));
                }
                else
                {
                    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (236));
                    loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (236));
E_1015025d:
                    xi_st8(self + (100), (uint8_t)((uint8_t)eax));
                    t15 = xi_ld32(XI_PTR(unsigned char *, edi) + (120));
                    xi_st32(self + (96), (uint32_t)(t15));
                    edx = t15;
                }
E_10150266:
                t16 = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 0x1du);
    t17 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + 0x64u & 0xffff0000u) | (uint16_t)(xi_ld16(self + (76)) + 0x1cu));
                *out_eax = t17;
                *out_edx = t16;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t18 = (uint32_t)(uintptr_t)(CTkTarget_fn_101cb090(t17, t16, loc_8, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), eax, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
                loc_4 = loc_4 & 0xffffff00u;
            }
        }
E_1015028e:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t20 = XiAtelBuff_GetHeadIcon(XI_CAST(unsigned char *, edi), eax);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if ((uint8_t)t20 == 0u)
        {
            eax = t20;
            edx = t22;
            goto L_101502a0;
        }
        eax = t20;
        ecx = t21;
        edx = t22;
E_10150299:
        loc_8 = (loc_8 & 0xffffff00u) | 0xa9u;
L_101502b3: ;
E_101502b3:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t26 = (get_font_by_index(0u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t27 = (uint32_t)(int16_t)xi_ld16(self + (78)) - 8u;
        t28 = (uint32_t)(int16_t)xi_ld16(self + (80)) - 0x18u;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
        t29 = xi_ld32(XI_PTR(unsigned char *, t26) + (0));
        t30 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29 + (uint8_t)loc_8 * 4u - 0x80u))), 0u, t28, t27, 0x80808080u, 0u, in_ebx, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
L_101502eb: ;
E_101502eb:
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
        goto L_101503e3;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_101502f9:
    loc_8 = ecx;
L_101502fd: ;
E_101502fd:
    edi = 0x80808080u;
L_10150302: ;
E_10150302:
    if (xi_ld32(self + (72)) != 0u)
    {
        ecx = xi_ld32(self + (72));
E_1015030e:
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        t34 = (CTkTarget_OnDrawPrimitive_shared_step_a(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t35 = (*out_edx);
        if (t34 != 0u)
        {
            ebp = t34;
            goto L_1015033c;
        }
        edx = t35;
E_10150319:
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (72))) + (300)) >> 0x16u & 1u))
        {
            ecx = xi_ld32(self + (72));
            goto L_101503fc;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (72))) + (300)) >> 0x16u;
        ecx = xi_ld32(self + (72));
E_1015032d:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x14u;
        t36 = (XiActor_get_target_actor(ecx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t37 = (*out_ecx);
        if (t36 == 0u)
        {
            ecx = t37;
            goto L_101503fc;
        }
        ebp = t36;
L_1015033c: ;
E_1015033c:
        if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (72))) + (528)) != 0u)
        {
            eax = xi_ld32(self + (72));
            ecx = xi_ld32(self + (72)) + 0x214u;
        }
        else
        {
            eax = xi_ld32(self + (72));
E_1015034f:
            ecx = eax + 0x7cu;
        }
E_10150352:
        t39 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 6u);
        t40 = ((eax & 0xffff0000u) | xi_ld16(self + (76))) + 5u;
        t41 = ((t39 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (80)) - xi_ld16(self + (76)))) - 0xdu;
        *out_eax = (eax & 0xffff0000u) | xi_ld16(self + (76));
        *out_ecx = t41;
        *out_edx = t40;
        t42 = xi_ld16(self + (76));
        pnx_esp = pnx_sp0_src - 0x14u;
        t43 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (*out_ecx), t40, t39, ecx, edi, eax, ebp, in_ebx, edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), t41, t40, t39, ecx, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t44 = (*out_ecx);
        t45 = (*out_edx);
        t46 = (t45 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 0x12u);
        t47 = (t43 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (76)) + 9u);
        *out_eax = t47;
        *out_edx = t46;
        t48 = (draw_string(t47, t46, 0x10353e14u, edi, ebp, in_ebx, edi, 0u, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t49 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, ebp) + (528)) != 0u)
        {
            eax = t48;
            ecx = ebp + 0x214u;
            edx = t49;
        }
        else
        {
            eax = t48;
            edx = t49;
E_101503a5:
            ecx = ebp + 0x7cu;
        }
E_101503a8:
        t50 = (ecx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 0x12u);
        t51 = ((edx & 0xffff0000u) | (uint16_t)(xi_ld16(self + (80)) - xi_ld16(self + (76)))) - 0x15u;
        *out_eax = eax;
        *out_ecx = t50;
        *out_edx = t51;
        pnx_esp = pnx_sp0_src - 0x14u;
        t52 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), (*out_ecx), eax, t50, ecx, edi, eax, ebp, in_ebx, edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, (pnx_esp - 0x18u), t51, eax, t50, ecx, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        t55 = (t53 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 0x12u);
        t56 = (draw_string(t52, t55, 0x10353e10u, edi, ebp, in_ebx, edi, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        xi_st8(self + (20), (uint8_t)(0u));
        eax = t56;
    }
L_10150422: ;
E_10150422:
    if (xi_ld8(self + (20)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (20));
E_1015042d:
    t57 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) + 0x14u & 0xffff0000u) | (uint16_t)(xi_ld16(self + (78)) + 6u));
        t58 = ((eax & 0xffff0000u) | xi_ld16(self + (76))) + 5u;
        t59 = ((t57 & 0xffff0000u) | (uint16_t)(xi_ld16(self + (80)) - xi_ld16(self + (76)))) - 0xdu;
        *out_eax = (eax & 0xffff0000u) | xi_ld16(self + (76));
        t60 = xi_ld16(self + (76));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t61 = (uint32_t)(uintptr_t)(CTkSubWindow_do_strstr((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), edi, 1u, loc_4, t59, t58, t57, 0u, ebp, 0u, edi, 0u, 0u, (pnx_esp - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        eax = t61;
    }
E_1015045a:
    if ((xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (92)) & 3u) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1057876cu));
    }
    else
    {
        edx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_10150466:
        t62 = (uint32_t)(int16_t)xi_ld16(self + (78));
        t63 = (uint32_t)(int16_t)xi_ld16(self + (76));
        *out_eax = t62;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t64 = YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(self + (92))), 0u, t63, t62, 0x80808080u, 0u, in_ebx, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, in_esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t65 = (*out_edx);
        eax = t64;
        edx = t65;
    }
E_10150481:
    if (xi_ld8(self + (108)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (108));
    }
    else
    {
E_10150488:
        if (xi_ld32(self + (112)) != 0u)
        {
            eax = xi_ld32(self + (112));
E_1015048f:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            (CTkHelp_SetHelpString(eax, eax, eax, 2u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t66 = (*out_edx);
            edx = t66;
        }
E_1015049d:
        if (xi_ld32(self + (116)) == 0u)
        {
            eax = xi_ld32(self + (116));
        }
        else
        {
            eax = xi_ld32(self + (116));
E_101504a4:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
            t67 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), eax, 2u, eax, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
        }
E_101504b2:
        xi_st8(self + (108), (uint8_t)(1u));
    }
E_101504b6:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t69 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if (xi_ld8(self + (184)) == 0u)
    {
        eax = t69;
        edx = t71;
        edi = 0xe04040d0u;
    }
    else
    {
        eax = t69;
E_101504cf:
        *out_eax = eax;
        *out_edx = loc_8;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t72 = (uint32_t)(uintptr_t)(CTkTarget_get_name_color(0xe0d04040u, 0xe0d0d040u, eax, loc_8, 0xe04040d0u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t73 = (*out_ecx);
        t74 = (*out_edx);
        *out_edx = t74;
        t75 = (KaMenuBuff_fn_10193890(7u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)((pnx_esp - 0x8u)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t76 = (*out_edx);
        if ((uint8_t)t75 != 0u)
        {
            eax = t75;
            edx = t76;
            edi = t72;
        }
        else
        {
            eax = t75;
            edx = t76;
            edi = t72;
E_101504f7:
            if (edi != 0xe0d04040u)
            {
E_101504ff:
                if (loc_8 == 0u)
                {
                    eax = loc_8;
                }
                else
                {
                    eax = loc_8;
E_10150507:
                    t77 = ((xi_ld32(XI_PTR(unsigned char *, eax) + (136)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, eax) + (136)) >> 8u & 0xf9u) << 8u) ^ 0x600u;
                    xi_st32(XI_PTR(unsigned char *, eax) + (136), (uint32_t)(t77));
                }
            }
        }
    }
E_1015051c:
    if (xi_ld16(self + (188)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (188));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(self + (188));
E_10150528:
        t78 = (uint32_t)(int16_t)xi_ld16(self + (190));
        *out_eax = (uint32_t)(int16_t)eax;
        *out_edx = t78;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t79 = YmMenuShape_ExtraDraw(0u, (unsigned char *)(uintptr_t)((uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + xi_ld8((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + 0xbau)) * 4u + 0x78u)))), 0x3f800000u, 0xe0808080u, 0u, 0u, (uint32_t)(int16_t)eax, t78, 0x3f800000u, 0u, in_ebx, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t80 = (*out_edx);
        eax = t79;
        edx = t80;
    }
E_1015055a:
    if (xi_ld8(self + (184)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (184));
    }
    else
    {
E_10150564:
        t81 = (uint32_t)(int16_t)xi_ld16(self + (194));
        t82 = (uint32_t)(int16_t)xi_ld16(self + (192));
        *out_eax = t82;
        *out_edx = t81;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t83 = YmMenuShape_ExtraDraw(0u, (unsigned char *)(uintptr_t)((uint32_t)(xi_ld32((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + xi_ld8((const unsigned char *)(uintptr_t)(((uint32_t)(uintptr_t)(self)) + 0xbau)) * 4u + 0x78u)))), 0x3f800000u, edi, 0u, 0u, t82, t81, 0x3f800000u, 0u, in_ebx, edi, edx, in_esi, in_fswx, ebp, in_ebx, edi, in_esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t84 = (*out_edx);
        eax = t83;
        edx = t84;
    }
L_10150596: ;
E_10150596:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101502a0: ;
E_101502a0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t23 = XiAtelBuff_fn_10097500(XI_CAST(struct XiAtelBuff *, edi), 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_ecx);
    t25 = (*out_edx);
    if ((uint8_t)t23 == 0u)
    {
        eax = t23;
        edx = t25;
        goto L_101502eb;
    }
    eax = t23;
    ecx = t24;
    edx = t25;
    loc_8 = (loc_8 & 0xffffff00u) | (uint8_t)t23;
    goto L_101502b3;
L_101503e3: ;
E_101503e3:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t32 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    if (t32 == 0u)
    {
        eax = t32;
        edx = t33;
        loc_8 = t32;
        goto L_101502fd;
    }
    eax = t32;
    edx = t33;
    loc_8 = t32;
E_101503f4:
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
    goto L_10150302;
L_101503fc: ;
E_101503fc:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (72))) + (528)) == 0u)
    {
        eax = xi_ld32(self + (72));
E_10150410:
        eax = eax + 0x7cu;
    }
    else
    {
        eax = xi_ld32(self + (72));
E_10150409:
        eax = eax + 0x214u;
    }
E_10150413:
    pnx_esp = pnx_sp0_src - 0x14u;
    t38 = (uint32_t)(uintptr_t)(fn_10312090((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, 0x31u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx)));
    eax = t38;
    goto L_10150422;
}
