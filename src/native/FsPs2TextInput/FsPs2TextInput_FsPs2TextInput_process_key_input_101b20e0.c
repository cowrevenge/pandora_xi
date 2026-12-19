/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b20e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsPs2TextInput_do_rept_101243b0.h"
#include "FsSjisToAscii_101b4450.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_isAcceptedChar_101b6d50.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_onChar_101b6810.h"
#include "FsTextInput_onFinalize_101b6c00.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"
#include "TextInputFiles_IsModeThree_101b5cc0.h"
#include "WinMain_GetSceneStateByte68_100164b0.h"
#include "free_ismbclegal_10315c54_10315c54.h"
#include "toupper_10313bb4.h"

void FsPs2TextInput_FsPs2TextInput_process_key_input(uint32_t pnx_entry, struct FsPs2TextInput *self, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2444];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2404;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_90c;
    uint32_t loc_910;
    uint32_t loc_914;
    uint32_t loc_928;
    uint32_t loc_92c;
    uint32_t loc_930;
    uint32_t loc_934;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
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
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b20f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b20f8;
    case 0x101b2100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2100;
    case 0x101b2112u: eax = (*out_eax); self = XI_CAST(struct FsPs2TextInput *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b2112;
    case 0x101b2117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2117;
    case 0x101b211fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b211f;
    case 0x101b212du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b212d;
    case 0x101b2144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2144;
    case 0x101b2158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2158;
    case 0x101b216eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_914 = xi_ld32(pnx_sp0 + (-2324)); loc_910 = xi_ld32(pnx_sp0 + (-2320)); goto E_101b216e;
    case 0x101b2180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2180;
    case 0x101b2191u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2191;
    case 0x101b2195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_914 = xi_ld32(pnx_sp0 + (-2324)); loc_910 = xi_ld32(pnx_sp0 + (-2320)); goto E_101b2195;
    case 0x101b21a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b21a4;
    case 0x101b21b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b21b8;
    case 0x101b21cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b21cf;
    case 0x101b21ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b21ec;
    case 0x101b220eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b220e;
    case 0x101b2226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2226;
    case 0x101b2235u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2235;
    case 0x101b2249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2249;
    case 0x101b2266u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2266;
    case 0x101b2283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2283;
    case 0x101b2291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b2291;
    case 0x101b2296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2296;
    case 0x101b229eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b229e;
    case 0x101b22acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b22ac;
    case 0x101b22c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b22c2;
    case 0x101b22dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b22df;
    case 0x101b22e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b22e6;
    case 0x101b22f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b22f3;
    case 0x101b22fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b22fb;
    case 0x101b2309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2309;
    case 0x101b230du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b230d;
    case 0x101b235fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b235f;
    case 0x101b2367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2367;
    case 0x101b236fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b236f;
    case 0x101b2371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2371;
    case 0x101b237bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b237b;
    case 0x101b2384u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2384;
    case 0x101b238bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b238b;
    case 0x101b239au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b239a;
    case 0x101b23a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b23a3;
    case 0x101b23a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23a7;
    case 0x101b23beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23be;
    case 0x101b23c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23c5;
    case 0x101b23ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23cc;
    case 0x101b23d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23d0;
    case 0x101b23d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23d7;
    case 0x101b23deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23de;
    case 0x101b23e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23e0;
    case 0x101b23e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23e9;
    case 0x101b23eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23ee;
    case 0x101b23f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23f3;
    case 0x101b23ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b23ff;
    case 0x101b240eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_934 = xi_ld32(pnx_sp0 + (-2356)); loc_930 = xi_ld32(pnx_sp0 + (-2352)); loc_92c = xi_ld32(pnx_sp0 + (-2348)); loc_928 = xi_ld32(pnx_sp0 + (-2344)); loc_90c = xi_ld32(pnx_sp0 + (-2316)); goto E_101b240e;
    case 0x101b2416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2416;
    case 0x101b2426u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2426;
    case 0x101b2436u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2436;
    case 0x101b2442u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2442;
    case 0x101b2456u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2456;
    case 0x101b245du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b245d;
    case 0x101b2465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2465;
    case 0x101b246cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b246c;
    case 0x101b2474u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2474;
    case 0x101b248bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b248b;
    case 0x101b2498u: eax = (*out_eax); self = XI_CAST(struct FsPs2TextInput *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b2498;
    case 0x101b249du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b249d;
    case 0x101b24a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24a5;
    case 0x101b24b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24b3;
    case 0x101b24c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24c4;
    case 0x101b24cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24cd;
    case 0x101b24ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24dd;
    case 0x101b24e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24e4;
    case 0x101b24edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24ed;
    case 0x101b24f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24f1;
    case 0x101b24f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b24f8;
    case 0x101b2500u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2500;
    case 0x101b2508u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2508;
    case 0x101b2516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2516;
    case 0x101b2529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2529;
    case 0x101b2538u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2538;
    case 0x101b253eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b253e;
    case 0x101b2547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2547;
    case 0x101b254eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b254e;
    case 0x101b2562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2562;
    case 0x101b2578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b2578;
    case 0x101b2585u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2585;
    case 0x101b2597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2597;
    case 0x101b25a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25a8;
    case 0x101b25b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25b0;
    case 0x101b25b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25b6;
    case 0x101b25c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25c6;
    case 0x101b25cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25cd;
    case 0x101b25d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25d2;
    case 0x101b25d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25d4;
    case 0x101b25d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25d9;
    case 0x101b25e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25e1;
    case 0x101b25f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25f4;
    case 0x101b25fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b25fb;
    case 0x101b2602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2602;
    case 0x101b2606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2606;
    case 0x101b260au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b260a;
    case 0x101b260eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b260e;
    case 0x101b2612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2612;
    case 0x101b261fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b261f;
    case 0x101b2623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2623;
    case 0x101b2628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2628;
    case 0x101b262cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b262c;
    case 0x101b2637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2637;
    case 0x101b2645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2645;
    case 0x101b264cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b264c;
    case 0x101b2650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2650;
    case 0x101b2657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2657;
    case 0x101b265eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b265e;
    case 0x101b2662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2662;
    case 0x101b2669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2669;
    case 0x101b2670u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2670;
    case 0x101b2672u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2672;
    case 0x101b267au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b267a;
    case 0x101b2681u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b2681;
    case 0x101b2684u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; loc_928 = xi_ld32(pnx_sp0 + (-2344)); goto E_101b2684;
    case 0x101b268bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b268b;
    case 0x101b269bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b269b;
    case 0x101b26a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b26a8;
    case 0x101b26b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b26b1;
    case 0x101b26c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b26c0;
    case 0x101b26c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b26c8;
    case 0x101b26ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct FsPs2TextInput *, machine_esi); edi = machine_edi; goto E_101b26cc;
    case 0x101b26dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b26db;
    case 0x101b26eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_101b26ea;
    default: break;
    }
E_101b20e0:
    xi_st32(pnx_sp0 + (-2328), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2332), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2336), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2340), (uint32_t)(in_edi));
    self->field_0xef22 = (uint8_t)(0u);
;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-2376), xi_ld32(pnx_sp0 + (-2340)));

    t1 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), in_eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101b20f8:
    if ((uint8_t)eax != 0u) goto L_101b26ea;
E_101b2100:
    if ((arg_0x8 >> 8u & 8u) == 0u)
    {
        eax = arg_0x8;
        goto L_101b2498;
    }
    eax = arg_0x8;
E_101b2112:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t3 = (FsTextInput_isInputOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b2117:
    if ((uint8_t)eax == 0u) goto L_101b2456;
E_101b211f:
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t5));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t7 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t5));
    t8 = (*out_ecx);
    eax = t7;
    ecx = t8;
E_101b212d:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(0x800u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t9 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 0x800u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))), 0x1c2u);
    t10 = (*out_edx);
    edx = t10;
    edi = eax;
    eax = t9;
E_101b2144:
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(edi));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t11));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    t12 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t13 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(edi));
    eax = t13;
E_101b2158:
    xi_st32(pnx_sp0 + (-2320), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
    xi_st32(pnx_sp0 + (-2324), (uint32_t)(0u));
    if (xi_ld8(pnx_sp0 + (-2260)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2260));
        loc_914 = 0u;
        goto L_101b2195;
    }
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
    edi = 0u;
    loc_910 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
L_101b216e: ;
E_101b216e:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2320))));
    t14 = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t14));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2320));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t15 = FsPs2TextInput_do_rept(XI_CAST(unsigned char *, t14), t14, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2320)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t15;
E_101b2180:
    t16 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2320))) + (0));
    if ((uint8_t)t16 != 0u)
    {
        edx = (uint32_t)(int16_t)eax;
        edi = edi + (uint32_t)(int16_t)eax;
        loc_910 = xi_ld32(pnx_sp0 + (-2320));
        goto L_101b216e;
    }
    edi = edi + (uint32_t)(int16_t)eax;
    eax = xi_ld32(pnx_sp0 + (-2320));
E_101b2191:
    xi_st32(pnx_sp0 + (-2324), (uint32_t)(edi));
    loc_914 = edi;
L_101b2195: ;
E_101b2195:
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t17));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t17;
    t18 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t19 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t17));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_101b21a4:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(eax));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t22 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(eax), 8u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))), 0x1c2u);
    t23 = (*out_edx);
    edx = t23;
    edi = eax;
    eax = t22;
E_101b21b8:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t24 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), 0x10u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), 0x1c2u);
    t25 = (*out_ecx);
    ecx = t25;
    ebp = eax;
    eax = t24;
E_101b21cf:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(edi));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-904))), (uint8_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t26 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2344))));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_101b21ec:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(edi));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t29 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2344))));
    ebx = eax;
    eax = t29;
E_101b220e:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2308))));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2312))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(edi));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1356))), (uint8_t)(0u));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2312));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x102bc882u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2344))));
    t30 = (*out_edx);
    edx = t30;
E_101b2226:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(edi));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t31), (uint32_t)(uintptr_t)(edi));
E_101b2235:
    t32 = xi_ld32(pnx_sp0 + (-2324));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452));
    *out_edx = t32;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t33 = FsTextInput_onFinalize(0u, XI_PTRP(unsigned char *, self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452)), t32, in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebx, edx, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_101b2249:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x10377cbcu));
    self->field_0xf120 = (uint8_t)(0u);
;
    self->field_0xf123 = (uint8_t)(0u);
;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), xi_ld32(pnx_sp0 + (-2344)), edx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101b2266:
    self->field_0xf128 = (void *)(uintptr_t)(0u);
;
    self->field_0xf2f0 = (uint32_t)(0u);
;
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t35));
    *out_eax = 0u;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t35;
    t36 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t37 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t35));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    eax = t37;
    ecx = t38;
    edx = t39;
E_101b2283:
    xi_st32(pnx_sp0 + (-2316), (uint32_t)(eax));
    if (ebp == 0u)
    {
        edi = eax;
        goto L_101b23a7;
    }
    loc_90c = eax;
E_101b2291:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t40 = (WinMain_GetSceneStateByte68((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
E_101b2296:
    if ((uint8_t)eax != 1u) goto L_101b23a3;
E_101b229e:
    t42 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    if (t42 == 0x40u) goto L_101b23a3;
E_101b22ac:
    t43 = xi_ld32(pnx_sp0 + (-2312));
    xi_st8(pnx_sp0 + (-2304), (uint8_t)(~(uint8_t)(t43 >> 4u) & 1u));
    if (~(uint8_t)(t43 >> 4u) & 1u)
    {
        ecx = (t43 >> 4u & 0xffffff00u) | (~(uint8_t)(t43 >> 4u) & 1u);
    }
    else
    {
        ecx = (t43 >> 4u & 0xffffff00u) | (~(uint8_t)(t43 >> 4u) & 1u);
E_101b22c2:
        if (ebp != 2u)
        {
            eax = (uint32_t)(uint8_t)xi_ld32(pnx_sp0 + (-2259)) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-2260));
E_101b2309:
            eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-2260));
        }
        else
        {
            eax = (uint32_t)(uint8_t)xi_ld32(pnx_sp0 + (-2259)) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-2260));
            edx = (uint8_t)xi_ld32(pnx_sp0 + (-2260));
E_101b22df:
            if (eax != 0x8f81u)
            {
E_101b22f3:
                xi_st32(pnx_sp0 + (-2344), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-2348), (uint32_t)(eax));
                *out_eax = eax;
                xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

                t44 = FsSjisToAscii(eax, 0u, 0u);
                eax = t44;
E_101b22fb:
                xi_st8(pnx_sp0 + (-2260), (uint8_t)((uint8_t)eax));
                xi_st8(pnx_sp0 + (-2259), (uint8_t)(0u));
            }
            else
            {
E_101b22e6:
                xi_st8(pnx_sp0 + (-2259), (uint8_t)(0u));
                xi_st8(pnx_sp0 + (-2260), (uint8_t)(0x5cu));
                eax = (eax & 0xffffff00u) | 0x5cu;
            }
        }
E_101b230d:
        xi_st32(pnx_sp0 + (-2300), (uint32_t)(0x1037c478u));
        xi_st32(pnx_sp0 + (-2296), (uint32_t)(0x1037c474u));
        xi_st32(pnx_sp0 + (-2292), (uint32_t)(0x1037c470u));
        xi_st32(pnx_sp0 + (-2288), (uint32_t)(0x1037c46cu));
        xi_st32(pnx_sp0 + (-2284), (uint32_t)(0x1037c468u));
        xi_st32(pnx_sp0 + (-2280), (uint32_t)(0x1037c464u));
        xi_st32(pnx_sp0 + (-2276), (uint32_t)(0x1037c460u));
        xi_st32(pnx_sp0 + (-2272), (uint32_t)(0x103514ecu));
        xi_st32(pnx_sp0 + (-2268), (uint32_t)(0x1037c45cu));
        xi_st32(pnx_sp0 + (-2264), (uint32_t)(0x10362468u));
        ecx = 0u;
L_101b235f: ;
E_101b235f:
        t45 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2300))))) + (0));
        if ((uint8_t)t45 == (uint8_t)eax)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2300))));
            goto L_101b2371;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2300))));
E_101b2367:
        if (ecx + 2u < 0xau)
        {
            ecx = ecx + 2u;
            goto L_101b235f;
        }
E_101b236f:
L_101b237b: ;
E_101b237b:
        xi_st32(pnx_sp0 + (-2344), (uint32_t)((uint32_t)(int8_t)eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

        t48 = toupper(XI_CAST(unsigned char *, (uint32_t)(int8_t)eax), (uint32_t)(int8_t)eax, ebp, (uint32_t)(int8_t)eax, edi, edx, 0u, (*out_eax), edx, (uint32_t)(int8_t)eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t49 = (*out_ecx);
        eax = t48;
        ecx = t49;
E_101b2384:
        xi_st8(pnx_sp0 + (-2260), (uint8_t)((uint8_t)eax));
    }
E_101b238b:
    t50 = xi_ld32(pnx_sp0 + (-2304));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x10017010u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-2260))), (uint32_t)(uintptr_t)(t50));
    t51 = (*out_ecx);
    ecx = t51;
E_101b239a:
    edi = xi_ld32(pnx_sp0 + (-2316));
L_101b2416: ;
E_101b2416:
    t53 = xi_ld32(pnx_sp0 + (-2308));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t53));
    t54 = xi_ld32(pnx_sp0 + (-2312));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t54));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(edi));
    *out_eax = t54;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t55 = pnx_gcall(0x102bc894u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(t53));
    eax = t55;
E_101b2426:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(edi));
    t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t56));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t56), (uint32_t)(uintptr_t)(edi));
E_101b2436:
    if ((int32_t)xi_ld32(pnx_sp0 + (-2324)) <= 0) goto L_101b26ea;
E_101b2442:
    self->field_0xf120 = (uint8_t)(1u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-2328));
    *out_esi = xi_ld32(pnx_sp0 + (-2336));
    *out_edi = xi_ld32(pnx_sp0 + (-2340));
    *out_ebp = xi_ld32(pnx_sp0 + (-2332));
    return;
L_101b2371: ;
E_101b2371:
    t46 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2296))));
    t47 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2296))))) + (0));
    xi_st8(pnx_sp0 + (-2260), (uint8_t)((uint8_t)t47));
    eax = (t46 & 0xffffff00u) | t47;
    goto L_101b237b;
L_101b23a3: ;
E_101b23a3:
    edi = xi_ld32(pnx_sp0 + (-2316));
L_101b23a7: ;
E_101b23a7:
    if (ebp != 2u)
    {
        eax = (uint32_t)xi_ld8(pnx_sp0 + (-2260)) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-2259));
        ecx = (uint8_t)xi_ld32(pnx_sp0 + (-2259));
    }
    else
    {
        eax = (uint32_t)xi_ld8(pnx_sp0 + (-2260)) << 8u | (uint8_t)xi_ld32(pnx_sp0 + (-2259));
        ecx = (uint8_t)xi_ld32(pnx_sp0 + (-2259));
E_101b23be:
        if (eax < 0x8260u) goto L_101b23d0;
E_101b23c5:
        if (eax >= 0x8280u) goto L_101b23d7;
E_101b23cc:
        eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x1fu);
L_101b23e0: ;
E_101b23e0:
        xi_st8(pnx_sp0 + (-2260), (uint8_t)((uint8_t)eax));
        ebp = 1u;
L_101b23e9: ;
E_101b23e9:
        xi_st8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))), (uint8_t)(0u));
    }
E_101b23ee:
    if (ebp != 1u)
    {
E_101b23ff:
        xi_st32(pnx_sp0 + (-2344), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))));
        xi_st32(pnx_sp0 + (-2352), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-2356), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
        ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
        loc_928 = ebx;
        loc_92c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808));
        loc_930 = ebp;
        loc_934 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
    }
    else
    {
E_101b23f3:
        xi_st32(pnx_sp0 + (-2344), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
        xi_st32(pnx_sp0 + (-2352), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2356), (uint32_t)(0u));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
        loc_928 = ebp;
        loc_92c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
        loc_930 = 0u;
        loc_934 = 0u;
    }
E_101b240e:
    xi_st32(pnx_sp0 + (-2360), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-2364), (uint32_t)(edi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x102bc88eu, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(edi), 9u, (uint32_t)(uintptr_t)(loc_934), (uint32_t)(uintptr_t)(loc_930), (uint32_t)(uintptr_t)(loc_92c), (uint32_t)(uintptr_t)(loc_928));
    t52 = (*out_ecx);
    ecx = t52;
    goto L_101b2416;
L_101b23d0: ;
E_101b23d0:
    if (eax < 0x8280u) goto L_101b23e9;
L_101b23d7: ;
E_101b23d7:
    if (eax >= 0x82a0u) goto L_101b23e9;
E_101b23de:
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
    goto L_101b23e0;
L_101b2456: ;
E_101b2456:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t57 = (TextInputFiles_IsModeThree(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_101b245d:
    if ((uint8_t)eax == 0u) goto L_101b26ea;
E_101b2465:
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t59 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t60 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (64))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    eax = t60;
E_101b246c:
    if ((uint8_t)eax == 0u) goto L_101b26ea;
E_101b2474:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2360), (uint32_t)(0x78u));
    xi_st32(pnx_sp0 + (-2364), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-2368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2372), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x0)) + (40))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
E_101b248b:
    *out_ebx = xi_ld32(pnx_sp0 + (-2328));
    *out_esi = xi_ld32(pnx_sp0 + (-2336));
    *out_edi = xi_ld32(pnx_sp0 + (-2340));
    *out_ebp = xi_ld32(pnx_sp0 + (-2332));
    return;
L_101b2498: ;
E_101b2498:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t61 = (FsTextInput_isInputOn(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
E_101b249d:
    if ((uint8_t)eax == 0u) goto L_101b26a8;
E_101b24a5:
    t63 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t63));
    *out_eax = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_ecx = t63;
    *out_edx = edx;
    t64 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t65 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t63));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_101b24b3:
    if ((self->field_0xf10c) == 1u)
    {
        ebx = eax;
        eax = (self->field_0xf10c);
        goto L_101b2585;
    }
    ebx = eax;
    eax = (self->field_0xf10c);
E_101b24c4:
    if (eax == 2u) goto L_101b2585;
E_101b24cd:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(ebx));
    t68 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t68));
    *out_eax = t68;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t69 = pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t68), (uint32_t)(uintptr_t)(ebx));
    eax = t69;
E_101b24dd:
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t70 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t71 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t72 = (*out_edx);
    eax = t71;
    edx = t72;
E_101b24e4:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t73 = (FsTextInput_get_wordCompletionOn(XI_PTRP(uint32_t *, self), eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t74 = (*out_edx);
    edx = t74;
    edi = eax;
    eax = t73;
E_101b24ed:
    if ((uint8_t)eax != 0u)
    {
E_101b24f1:
        *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
        t75 = ((uint32_t)(uintptr_t)self->field_0x0);
        xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

        t76 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        eax = t76;
E_101b24f8:
        xi_st32(pnx_sp0 + (-2344), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
        t77 = ((uint32_t)(uintptr_t)self->field_0x0);
        xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2344)));

        t78 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t79 = (*out_edx);
        eax = t78;
        edx = t79;
E_101b2500:
        xi_st32(pnx_sp0 + (-2348), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2344), xi_ld32(pnx_sp0 + (-2340)));

        FsTextInput_updateWordCompletion(0u, XI_PTRP(unsigned char *, self), eax, xi_ld32(pnx_sp0 + (-2344)), in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebp, ebx, edi, edx, in_esi, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2344))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t80 = (*out_edx);
        edx = t80;
E_101b2508:
        t81 = ((uint32_t)(uintptr_t)self->field_0x0);
        self->field_0xf123 = (uint8_t)(0u);
;
        *out_eax = t81;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

        t82 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
E_101b2516:
        xi_st32(pnx_sp0 + (-2344), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2348), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2352), (uint32_t)(0x10377cbcu));
        *out_ebx = ebx;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

        t84 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, ebx, 0x10621838u, edi, edx, in_esi, in_zf, ebx, edi, in_esi, 0x10377cbcu, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t84;
    }
E_101b2529:
    t85 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t85));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t85;
    t86 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t87 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t85));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_101b2538:
    if ((int32_t)edi <= 0)
    {
        ebx = eax;
E_101b2547:
        self->field_0xf120 = (uint8_t)(0u);
;
    }
    else
    {
        ebx = eax;
E_101b253e:
        self->field_0xf120 = (uint8_t)(1u);
;
    }
E_101b254e:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf12cu));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(ebx));
    *out_eax = (uint32_t)(uintptr_t)(self) + 0xf12cu;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t90 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebx), 0x10u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xf12cu), 0x1c2u);
    eax = t90;
E_101b2562:
    self->field_0xf2f0 = (uint32_t)(eax);
;
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(ebx));
    t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t91), (uint32_t)(uintptr_t)(ebx));
E_101b2578:
    *out_ebx = xi_ld32(pnx_sp0 + (-2328));
    *out_esi = xi_ld32(pnx_sp0 + (-2336));
    *out_edi = xi_ld32(pnx_sp0 + (-2340));
    *out_ebp = xi_ld32(pnx_sp0 + (-2332));
    return;
L_101b2585: ;
E_101b2585:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x1c2u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))));
    xi_st32(pnx_sp0 + (-2352), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2356), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t92 = pnx_gcall(0x102bc888u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebx), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260))), 0x1c2u);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_101b2597:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(ebx));
    self->field_0xf2f4 = (uint8_t)(0u);
;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t95 = pnx_gcall(0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2344))));
    t96 = (*out_ecx);
    t97 = (*out_edx);
    ecx = t96;
    edx = t97;
    ebp = eax;
    eax = t95;
E_101b25a8:
    if ((int32_t)ebp <= 0) goto L_101b268b;
E_101b25b0:
    if ((int32_t)ebp <= 0) goto L_101b25e1;
    edi = 0u;
L_101b25b6: ;
E_101b25b6:
    t98 = (uint32_t)xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2260)))) << 8u | xi_ld8(XI_PTR(unsigned char *, edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2259))));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t98));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t98;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t99 = (free_ismbclegal_10315c54(t98, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t100 = (*out_ecx);
    t101 = (*out_edx);
    eax = t99;
    ecx = t100;
    edx = t101;
E_101b25c6:
    if (eax == 0u)
    {
E_101b25d2:
        eax = eax & 0xffffff00u;
    }
    else
    {
E_101b25cd:
        eax = (eax & 0xffffff00u) | 1u;
        edi = edi + 1u;
    }
E_101b25d4:
    if ((int32_t)(edi + 1u) < (int32_t)ebp)
    {
        edi = edi + 1u;
        goto L_101b25b6;
    }
E_101b25d9:
    if ((uint8_t)eax != 0u) goto L_101b268b;
L_101b25e1: ;
E_101b25e1:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2261)))) + 0x4fu > 4u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2261))));
        edi = ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2261));
        goto L_101b2612;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2261))));
    ecx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebp + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2261)))) + 0x4fu;
E_101b25f4:
    t102 = xi_ld32(XI_PTR(unsigned char *, 0x101b26f8u + ecx * 4u));
    switch (t102 - XI_RD)
    {
    case 0x101b25fbu: goto L_101b25fb;
    case 0x101b2602u: goto L_101b2602;
    case 0x101b2606u: goto L_101b2606;
    case 0x101b260au: goto L_101b260a;
    case 0x101b260eu: goto L_101b260e;
    default: XI_TRAP(0x101b25f4u, "switch");
    }
    return;
L_101b25fb: ;
E_101b25fb:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x61u));
    loc_928 = 0x61u;
L_101b2684: ;
E_101b2684:
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t112 = FsTextInput_onChar(0u, XI_PTRP(unsigned char *, self), loc_928, in_cf, in_df, eax, ebp, ebx, (uint32_t)(uintptr_t)(self), edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, eax, ebp, ebx, edi, (*out_edx), in_esi, loc_928, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t112;
L_101b268b: ;
E_101b268b:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(ebx));
    t113 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t113));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t113), (uint32_t)(uintptr_t)(ebx));
E_101b269b:
    *out_ebx = xi_ld32(pnx_sp0 + (-2328));
    *out_esi = xi_ld32(pnx_sp0 + (-2336));
    *out_edi = xi_ld32(pnx_sp0 + (-2340));
    *out_ebp = xi_ld32(pnx_sp0 + (-2332));
    return;
L_101b2602: ;
E_101b2602:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x69u));
    loc_928 = 0x69u;
    goto L_101b2684;
L_101b2606: ;
E_101b2606:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x75u));
    loc_928 = 0x75u;
    goto L_101b2684;
L_101b260a: ;
E_101b260a:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x65u));
    loc_928 = 0x65u;
    goto L_101b2684;
L_101b260e: ;
E_101b260e:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0x6fu));
    loc_928 = 0x6fu;
    goto L_101b2684;
L_101b2612: ;
E_101b2612:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(ebp));
    t103 = (eax & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)eax;
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t103));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t104 = FsTextInput_isAcceptedChar(XI_PTRP(unsigned char *, self), t103, ebp, t103, (uint32_t)(uintptr_t)(self), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t105 = (*out_ecx);
    t106 = (*out_edx);
    eax = t104;
    ecx = t105;
    edx = t106;
E_101b261f:
    if ((uint8_t)eax != 1u) goto L_101b268b;
E_101b2623:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t107 = (WinMain_GetSceneStateByte68((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t108 = (*out_edx);
    eax = t107;
    edx = t108;
E_101b2628:
    if ((uint8_t)eax != 1u) goto L_101b2681;
E_101b262c:
    t109 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    if (t109 == 0x40u) goto L_101b2681;
E_101b2637:
    if (arg_0x4 < 0x824fu)
    {
        eax = arg_0x4;
        goto L_101b2650;
    }
    eax = arg_0x4;
E_101b2645:
    if (eax > 0x8258u) goto L_101b2650;
E_101b264c:
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x1fu);
L_101b2672: ;
E_101b2672:
    xi_st8(pnx_sp0 + (-2324), (uint8_t)((uint8_t)eax));
    if ((uint8_t)eax == 0u) goto L_101b268b;
E_101b267a:
    t110 = xi_ld32(pnx_sp0 + (-2324));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t110));
    edx = t110;
    loc_928 = t110;
    goto L_101b2684;
L_101b2650: ;
E_101b2650:
    if (eax < 0x8260u) goto L_101b2662;
E_101b2657:
    if (eax > 0x8279u) goto L_101b2662;
E_101b265e:
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x1fu);
    goto L_101b2672;
L_101b2662: ;
E_101b2662:
    if (eax < 0x8281u) goto L_101b268b;
E_101b2669:
    if (eax > 0x8290u) goto L_101b268b;
E_101b2670:
    eax = (eax & 0xffffff00u) | (uint8_t)((uint8_t)eax - 0x20u);
    goto L_101b2672;
L_101b2681: ;
E_101b2681:
    t111 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t111));
    eax = t111;
    loc_928 = t111;
    goto L_101b2684;
L_101b26a8: ;
E_101b26a8:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(0u));
    *out_eax = ((uint32_t)(uintptr_t)self->field_0x0);
    t114 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t115 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t114) + (96))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u);
    eax = t115;
E_101b26b1:
    t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(t116));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    *out_edx = t116;
    t117 = (XI_GLOBAL(uint32_t, 0x103d3c64u));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t118 = pnx_gcall(0x101aff50u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t116));
    t119 = (*out_ecx);
    t120 = (*out_edx);
    eax = t118;
    ecx = t119;
    edx = t120;
E_101b26c0:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    t121 = pnx_gcall(0x102bc87cu, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t122 = (*out_ecx);
    t123 = (*out_edx);
    ecx = t122;
    edx = t123;
    edi = eax;
    eax = t121;
E_101b26c8:
    if (eax != 0u)
    {
E_101b26cc:
        xi_st32(pnx_sp0 + (-2344), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-2348), (uint32_t)(edi));
        self->field_0xf121 = (uint8_t)(1u);
;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

        pnx_gcall(0x102bc876u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-2344))));
        t124 = (*out_edx);
        edx = t124;
    }
E_101b26db:
    xi_st32(pnx_sp0 + (-2344), (uint32_t)(edi));
    t125 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d3c64u))) + (24));
    xi_st32(pnx_sp0 + (-2348), (uint32_t)(t125));
    xi_st32(pnx_sp0 + (2340), xi_ld32(pnx_sp0 + (-2340)));

    pnx_gcall(0x101aff60u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t125), (uint32_t)(uintptr_t)(edi));
L_101b26ea: ;
E_101b26ea:
    *out_ebx = xi_ld32(pnx_sp0 + (-2328));
    *out_esi = xi_ld32(pnx_sp0 + (-2336));
    *out_edi = xi_ld32(pnx_sp0 + (-2340));
    *out_ebp = xi_ld32(pnx_sp0 + (-2332));
    return;
}
