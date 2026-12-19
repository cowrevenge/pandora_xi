/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b5d10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsPhraseConstructor_FsPhraseConstructor_finish_101ac250.h"
#include "FsPhraseConstructor_FsPhraseConstructor_hasLetters_101ac4d0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"
#include "FsPhraseConstructor_deleteChar_101abef0.h"
#include "FsPhraseConstructor_deleteNextChar_101abf40.h"
#include "FsPhraseConstructor_getFinalIndexedStringLen_101ac210.h"
#include "FsPhraseConstructor_getFinalIndexedString_101ac1d0.h"
#include "FsPhraseConstructor_isResolving_101abe40.h"
#include "FsPhraseConstructor_moveCursorRight_101ac520.h"
#include "FsPhraseConstructor_next_101ac3d0.h"
#include "FsPhraseConstructor_prev_101ac2c0.h"
#include "FsPhraseConstructor_removeLastSection_101ad0d0.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsTextBuffer_backspace_101b4d30.h"
#include "FsTextBuffer_deleteNextChar_101b4e70.h"
#include "FsTextInput__getLastSection_101b7c20.h"
#include "FsTextInput_decrementSelectorPage_101b7130.h"
#include "FsTextInput_decrementSelector_101b70d0.h"
#include "FsTextInput_get_wordCompletionOn_101b6e90.h"
#include "FsTextInput_incrementSelectorPage_101b7100.h"
#include "FsTextInput_incrementSelector_101b70a0.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "FsTextInput_onFinalize_101b6c00.h"
#include "FsTextInput_onFinish_101b6e40.h"
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"
#include "TextInputFiles_ClearAll_101b4f90.h"
#include "TextInputFiles_MoveBack_101b4fc0.h"
#include "TextInputFiles_MoveForward_101b5020.h"

uint32_t FsTextInput_onKeyDown(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1148];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1108;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_42c;
    uint32_t loc_430;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101b5d37u: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d37;
    case 0x101b5d46u: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d46;
    case 0x101b5d54u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d54;
    case 0x101b5d64u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d64;
    case 0x101b5d69u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d69;
    case 0x101b5d6fu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d6f;
    case 0x101b5d7cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d7c;
    case 0x101b5d82u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d82;
    case 0x101b5d89u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d89;
    case 0x101b5d97u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d97;
    case 0x101b5d99u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5d99;
    case 0x101b5da2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5da2;
    case 0x101b5da7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5da7;
    case 0x101b5dbau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101b5dba;
    case 0x101b5dc4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5dc4;
    case 0x101b5dd5u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5dd5;
    case 0x101b5de0u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5de0;
    case 0x101b5de5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5de5;
    case 0x101b5defu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5def;
    case 0x101b5e00u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e00;
    case 0x101b5e05u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e05;
    case 0x101b5e0fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e0f;
    case 0x101b5e20u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e20;
    case 0x101b5e25u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e25;
    case 0x101b5e2bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e2b;
    case 0x101b5e3cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e3c;
    case 0x101b5e42u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101b5e42;
    case 0x101b5e49u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e49;
    case 0x101b5e51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e51;
    case 0x101b5e64u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101b5e64;
    case 0x101b5e75u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e75;
    case 0x101b5e84u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e84;
    case 0x101b5e89u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e89;
    case 0x101b5e9au: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5e9a;
    case 0x101b5eaau: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5eaa;
    case 0x101b5eafu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5eaf;
    case 0x101b5eb3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5eb3;
    case 0x101b5ec6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ec6;
    case 0x101b5ed3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ed3;
    case 0x101b5ed7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ed7;
    case 0x101b5ee5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ee5;
    case 0x101b5eeeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5eee;
    case 0x101b5ef6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ef6;
    case 0x101b5efeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5efe;
    case 0x101b5f0fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f0f;
    case 0x101b5f23u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101b5f23;
    case 0x101b5f2du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f2d;
    case 0x101b5f3cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f3c;
    case 0x101b5f41u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f41;
    case 0x101b5f45u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f45;
    case 0x101b5f50u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f50;
    case 0x101b5f54u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101b5f54;
    case 0x101b5f5bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f5b;
    case 0x101b5f63u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f63;
    case 0x101b5f72u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f72;
    case 0x101b5f7fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f7f;
    case 0x101b5f83u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f83;
    case 0x101b5f8cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f8c;
    case 0x101b5f94u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f94;
    case 0x101b5f9cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5f9c;
    case 0x101b5fadu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5fad;
    case 0x101b5fc1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101b5fc1;
    case 0x101b5fcbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5fcb;
    case 0x101b5fdau: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5fda;
    case 0x101b5fe1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5fe1;
    case 0x101b5fe5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5fe5;
    case 0x101b5fecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5fec;
    case 0x101b5ff0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ff0;
    case 0x101b5ffbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b5ffb;
    case 0x101b600cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b600c;
    case 0x101b6019u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_esi - 0x7e30u); goto E_101b6019;
    case 0x101b6021u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_esi - 0x7e30u); goto E_101b6021;
    case 0x101b6028u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6028;
    case 0x101b6039u: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6039;
    case 0x101b6040u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6040;
    case 0x101b6044u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6044;
    case 0x101b605du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101b605d;
    case 0x101b606eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b606e;
    case 0x101b6075u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6075;
    case 0x101b6079u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6079;
    case 0x101b6084u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6084;
    case 0x101b6095u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6095;
    case 0x101b60a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_esi - 0x7e30u); goto E_101b60a2;
    case 0x101b60aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_esi - 0x7e30u); goto E_101b60aa;
    case 0x101b60b3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_42c = xi_ld32(pnx_sp0 + (-1068)); goto E_101b60b3;
    case 0x101b60c4u: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60c4;
    case 0x101b60cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60cb;
    case 0x101b60d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60d3;
    case 0x101b60d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60d8;
    case 0x101b60e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60e0;
    case 0x101b60eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60ea;
    case 0x101b60f2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60f2;
    case 0x101b60fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b60fa;
    case 0x101b6104u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6104;
    case 0x101b610eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b610e;
    case 0x101b6118u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6118;
    case 0x101b614cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b614c;
    case 0x101b6157u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6157;
    case 0x101b6164u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_esi - 0x7e30u); goto E_101b6164;
    case 0x101b616bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b616b;
    case 0x101b617cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b617c;
    case 0x101b6185u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6185;
    case 0x101b618cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b618c;
    case 0x101b6190u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6190;
    case 0x101b619bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b619b;
    case 0x101b61acu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61ac;
    case 0x101b61b9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61b9;
    case 0x101b61bfu: eax = in_eax; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61bf;
    case 0x101b61cbu: eax = in_eax; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61cb;
    case 0x101b61d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61d0;
    case 0x101b61d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61d8;
    case 0x101b61e0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61e0;
    case 0x101b61eeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61ee;
    case 0x101b61f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b61f7;
    case 0x101b620bu: eax = in_eax; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b620b;
    case 0x101b6210u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6210;
    case 0x101b621eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b621e;
    case 0x101b6227u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6227;
    case 0x101b623bu: eax = in_eax; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b623b;
    case 0x101b6247u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6247;
    case 0x101b6250u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6250;
    case 0x101b625au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b625a;
    case 0x101b626bu: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b626b;
    case 0x101b6272u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6272;
    case 0x101b6276u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6276;
    case 0x101b627du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b627d;
    case 0x101b628eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b628e;
    case 0x101b6297u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6297;
    case 0x101b62a2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62a2;
    case 0x101b62aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62aa;
    case 0x101b62b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62b1;
    case 0x101b62bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62bb;
    case 0x101b62ccu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62cc;
    case 0x101b62d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62d3;
    case 0x101b62dbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b62db;
    case 0x101b62efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101b62ef;
    case 0x101b6303u: ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6303;
    case 0x101b630au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b630a;
    case 0x101b6312u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6312;
    case 0x101b631bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b631b;
    case 0x101b6326u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6326;
    case 0x101b632cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b632c;
    case 0x101b6331u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6331;
    case 0x101b633bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b633b;
    case 0x101b634cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b634c;
    case 0x101b6351u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6351;
    case 0x101b6359u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6359;
    case 0x101b6360u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6360;
    case 0x101b6368u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6368;
    case 0x101b6370u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6370;
    case 0x101b6381u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6381;
    case 0x101b6388u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6388;
    case 0x101b6390u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6390;
    case 0x101b63a4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_430 = xi_ld32(pnx_sp0 + (-1072)); goto E_101b63a4;
    case 0x101b63b8u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63b8;
    case 0x101b63c6u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63c6;
    case 0x101b63d3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63d3;
    case 0x101b63dbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63db;
    case 0x101b63e2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63e2;
    case 0x101b63e6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63e6;
    case 0x101b63f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b63f1;
    case 0x101b6402u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6402;
    case 0x101b641du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b641d;
    case 0x101b6428u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6428;
    case 0x101b6445u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x7e30u); goto E_101b6445;
    case 0x101b644cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b644c;
    case 0x101b645du: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b645d;
    case 0x101b646au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b646a;
    case 0x101b6471u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6471;
    case 0x101b6479u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6479;
    case 0x101b6484u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6484;
    case 0x101b6495u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6495;
    case 0x101b64a3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64a3;
    case 0x101b64b0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64b0;
    case 0x101b64b8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64b8;
    case 0x101b64bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64bf;
    case 0x101b64c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64c3;
    case 0x101b64ceu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64ce;
    case 0x101b64dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64df;
    case 0x101b64fau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b64fa;
    case 0x101b6505u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6505;
    case 0x101b6522u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x7e30u); goto E_101b6522;
    case 0x101b6529u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6529;
    case 0x101b653au: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b653a;
    case 0x101b6547u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6547;
    case 0x101b654eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b654e;
    case 0x101b6556u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6556;
    case 0x101b6561u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6561;
    case 0x101b6572u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6572;
    case 0x101b657eu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b657e;
    case 0x101b6589u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6589;
    case 0x101b6591u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6591;
    case 0x101b6598u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6598;
    case 0x101b659cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b659c;
    case 0x101b65c3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b65c3;
    case 0x101b65dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b65da;
    case 0x101b65f1u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b65f1;
    case 0x101b65feu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b65fe;
    case 0x101b6605u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6605;
    case 0x101b660du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b660d;
    case 0x101b6624u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6624;
    case 0x101b6632u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6632;
    case 0x101b663fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b663f;
    case 0x101b6647u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6647;
    case 0x101b664eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b664e;
    case 0x101b6652u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6652;
    case 0x101b6679u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0x7e30u); goto E_101b6679;
    case 0x101b6696u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6696;
    case 0x101b66b3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b66b3;
    case 0x101b66c0u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b66c0;
    case 0x101b66c7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b66c7;
    case 0x101b66cfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b66cf;
    case 0x101b66ecu: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b66ec;
    case 0x101b66f3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b66f3;
    case 0x101b6704u: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6704;
    case 0x101b670bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b670b;
    case 0x101b671cu: ecx = in_ecx; in_edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b671c;
    case 0x101b6723u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6723;
    case 0x101b6727u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6727;
    case 0x101b6732u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6732;
    case 0x101b6739u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6739;
    case 0x101b674au: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b674a;
    case 0x101b674cu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b674c;
    case 0x101b6751u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_101b6751;
    default: break;
    }
E_101b5d10:
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(in_edi));
    xi_st8(self + (61218), (uint8_t)(0u));
    if ((uint8_t)arg1 - 8u > 0x64u) goto L_101b6751;
E_101b5d37:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101b6764u + xi_ld8(XI_PTR(unsigned char *, 0x101b67a0u + (uint8_t)arg1 - 8u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101b5d46u: goto L_101b5d46;
    case 0x101b5e9au: goto L_101b5e9a;
    case 0x101b5fdau: goto L_101b5fda;
    case 0x101b6039u: goto L_101b6039;
    case 0x101b60c4u: goto L_101b60c4;
    case 0x101b626bu: goto L_101b626b;
    case 0x101b6303u: goto L_101b6303;
    case 0x101b63b8u: goto L_101b63b8;
    case 0x101b6495u: goto L_101b6495;
    case 0x101b6572u: goto L_101b6572;
    case 0x101b6624u: goto L_101b6624;
    case 0x101b66ecu: goto L_101b66ec;
    case 0x101b6704u: goto L_101b6704;
    case 0x101b671cu: goto L_101b671c;
    case 0x101b6751u: goto L_101b6751;
    default: XI_TRAP(0x101b5d3fu, "switch");
    }
    return 0;
L_101b5d46: ;
E_101b5d46:
    if (xi_ld8(self + (61724)) == 0u)
    {
        eax = ((uint8_t)arg1 - 8u & 0xffffff00u) | xi_ld8(self + (61724));
        goto L_101b5fcb;
    }
    eax = ((uint8_t)arg1 - 8u & 0xffffff00u) | xi_ld8(self + (61724));
E_101b5d54:
    if (xi_ld8(self + (61676)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b5e20;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (61676));
E_101b5d64:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1080), xi_ld32(pnx_sp0 + (-1064)));
    t156 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t157 = machine_edx;
    eax = t156;
    edx = t157;
E_101b5d69:
    if ((uint8_t)eax != 0u) goto L_101b5dd5;
E_101b5d6f:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(in_ebp));
    t158 = xi_ld32(self + (0));
    xi_st8(self + (35969), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = t158;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1068)));
    t159 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t158) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t160 = machine_edx;
    eax = t159;
    edx = t160;
E_101b5d7c:
    if (eax == 0u)
    {
        ebp = eax;
E_101b5d97:
        ecx = 0u;
    }
    else
    {
        ebp = eax;
E_101b5d82:
        *out_eax = xi_ld32(self + (0));
        *out_edx = edx;
        t161 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));
    t162 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t161) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
        t163 = in_ecx;
        t164 = machine_edx;
        eax = t162;
        ecx = t163;
        edx = t164;
E_101b5d89:
        t165 = eax;
        edi = t165;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        ecx = ~ecx - 1u;
    }
E_101b5d99:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));
    t166 = (uint32_t)(uintptr_t)(FsTextInput_updateWordCompletion(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ecx, cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, ebp, in_ebx, edi, edx, in_esi, ecx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t167 = machine_edx;
    eax = t166;
    edx = t167;
E_101b5da2:
    if ((int32_t)eax < 0)
    {
        ebp = xi_ld32(pnx_sp0 + (-1068));
        goto L_101b5e05;
    }
    ebp = xi_ld32(pnx_sp0 + (-1068));
E_101b5da7:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x10377cbcu));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1064)));
    t168 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, zf, in_ebx, edi, in_esi, 0x10377cbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    eax = t168;
E_101b5dba:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (61700)))));
E_101b5dc4:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = ebp;
    return 1u;
L_101b5dd5: ;
E_101b5dd5:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_101b5e00;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_101b5de0:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t169 = (uint32_t)(uintptr_t)((FsTextInput_decrementSelector((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    eax = t169;
E_101b5de5:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (61700)))));
E_101b5def:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b5e00: ;
E_101b5e00:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t170 = (uint32_t)(uintptr_t)((FsTextInput_incrementSelector((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    eax = t170;
    ebp = in_ebp;
L_101b5e05: ;
E_101b5e05:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (61700)))));
E_101b5e0f:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = ebp;
    return 1u;
L_101b5e20: ;
E_101b5e20:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t171 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t172 = machine_edx;
    eax = t171;
    edx = t172;
E_101b5e25:
    if ((uint8_t)eax != 0u) goto L_101b5e75;
E_101b5e2b:
    xi_st8(self + (35969), (uint8_t)(1u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t173 = (uint32_t)(uintptr_t)(FsTextInput__getLastSection(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, ebp, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t174 = machine_edx;
    eax = t173;
    edx = t174;
E_101b5e3c:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    loc_42c = eax;
    loc_430 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
L_101b5e42: ;
E_101b5e42:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t175 = (uint32_t)(uintptr_t)(FsTextInput_updateWordCompletion(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_430, loc_42c, cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, ebp, in_ebx, edi, edx, in_esi, loc_42c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t176 = machine_edx;
    eax = t175;
    edx = t176;
E_101b5e49:
    if ((int32_t)eax < 0) goto L_101b6751;
E_101b5e51:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x10377cbcu));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10377cbcu, 0u, 0u, in_ebx, 0x10621838u, edi, edx, in_esi, zf, in_ebx, edi, in_esi, 0x10377cbcu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_101b5e64:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b5e75: ;
E_101b5e75:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_101b674c;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_101b5e84:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_decrementSelector((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
E_101b5e89:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b5e9a: ;
E_101b5e9a:
    if (xi_ld8(self + (61676)) != 0u)
    {
        eax = ((uint8_t)arg1 - 8u & 0xffffff00u) | xi_ld8(self + (61676));
        goto L_101b5f3c;
    }
    eax = ((uint8_t)arg1 - 8u & 0xffffff00u) | xi_ld8(self + (61676));
E_101b5eaa:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t128 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t129 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t128) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t130 = machine_edx;
    eax = t129;
    edx = t130;
E_101b5eaf:
    if ((uint8_t)eax == 0u) goto L_101b5ec6;
E_101b5eb3:
    t131 = xi_ld32(self + (35952));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t131));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu);
    loc_42c = t131;
    loc_430 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu);
L_101b5f54: ;
E_101b5f54:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t145 = (uint32_t)(uintptr_t)(FsTextInput_onFinalize(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_430, loc_42c, cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, in_ebx, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    eax = t145;
E_101b5f5b:
    if ((int32_t)eax >= 0) goto L_101b6751;
E_101b5f63:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5ec6: ;
E_101b5ec6:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t132 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t133 = machine_edx;
    eax = t132;
    edx = t133;
E_101b5ed3:
    if ((uint8_t)eax == 0u) goto L_101b5f0f;
E_101b5ed7:
    if (xi_ld8(self + (61725)) != 0u) goto L_101b6751;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (61725));
E_101b5ee5:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t134 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getFinalIndexedStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t135 = machine_edx;
    eax = t134;
    edx = t135;
E_101b5eee:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1068)));
    t136 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getFinalIndexedString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t137 = machine_edx;
    eax = t136;
    edx = t137;
E_101b5ef6:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_onFinish((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, xi_ld32(pnx_sp0 + (-1072)), xi_ld32(pnx_sp0 + (-1068)), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
E_101b5efe:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b5f0f: ;
E_101b5f0f:
    t138 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t138));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    t139 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
    eax = t139;
E_101b5f23:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t140 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t140;
E_101b5f2d:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5f3c: ;
E_101b5f3c:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t141 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t142 = machine_edx;
    eax = t141;
    edx = t142;
E_101b5f41:
    if ((uint8_t)eax == 0u) goto L_101b5f72;
E_101b5f45:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t143 = (uint32_t)(uintptr_t)(FsPhraseConstructor_removeLastSection((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), edx, edx, &pnx_callee_eax, &pnx_callee_edx));
    t144 = machine_edx;
    eax = t143;
    edx = t144;
E_101b5f50:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0u));
    loc_42c = 0u;
    loc_430 = 0u;
    goto L_101b5f54;
L_101b5f72: ;
E_101b5f72:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t146 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t147 = in_ecx;
    t148 = machine_edx;
    eax = t146;
    ecx = t147;
    edx = t148;
E_101b5f7f:
    if ((uint8_t)eax == 0u) goto L_101b5fad;
E_101b5f83:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t149 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getFinalIndexedStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t150 = machine_edx;
    eax = t149;
    edx = t150;
E_101b5f8c:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1068)));
    t151 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getFinalIndexedString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t152 = machine_edx;
    eax = t151;
    edx = t152;
E_101b5f94:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_onFinish((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, xi_ld32(pnx_sp0 + (-1072)), xi_ld32(pnx_sp0 + (-1068)), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
E_101b5f9c:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b5fad: ;
E_101b5fad:
    t153 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t153));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0u));
    *out_eax = t153;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    t154 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
    eax = t154;
E_101b5fc1:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t155 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t155;
L_101b5fcb: ;
E_101b5fcb:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5fda: ;
E_101b5fda:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t121 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)arg1 - 8u, &pnx_callee_eax), 0u));
    t122 = machine_edx;
    eax = t121;
    edx = t122;
E_101b5fe1:
    if ((uint8_t)eax != 0u) goto L_101b6044;
E_101b5fe5:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t123 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t124 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t123) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t125 = machine_edx;
    eax = t124;
    edx = t125;
E_101b5fec:
    if ((uint8_t)eax == 0u) goto L_101b600c;
E_101b5ff0:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    FsTextBuffer_backspace((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x8aacu), 0u, eax, (uint32_t)(uintptr_t)(self + 0x8aacu), edi, edx, 0u);
E_101b5ffb:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b600c: ;
E_101b600c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t126 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t127 = machine_edx;
    eax = t126;
    edx = t127;
E_101b6019:
    if ((uint8_t)eax == 0u) goto L_101b6751;
E_101b6021:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_deleteChar((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x7e30u), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
E_101b6028:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6039: ;
E_101b6039:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t114 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)arg1 - 8u, &pnx_callee_eax), 0u));
    t115 = machine_edx;
    eax = t114;
    edx = t115;
E_101b6040:
    if ((uint8_t)eax == 0u) goto L_101b606e;
L_101b6044: ;
E_101b6044:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x1bu));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    FsTextInput_onKeyDown(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), 0x1bu, arg2, arg3, af, cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, ebp, in_ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_101b605d:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b606e: ;
E_101b606e:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t116 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t117 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t118 = machine_edx;
    eax = t117;
    edx = t118;
E_101b6075:
    if ((uint8_t)eax == 0u) goto L_101b6095;
E_101b6079:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    FsTextBuffer_deleteNextChar((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x8aacu), 0u, 0u, &pnx_callee_eax);
E_101b6084:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6095: ;
E_101b6095:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t119 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t120 = machine_edx;
    eax = t119;
    edx = t120;
E_101b60a2:
    if ((uint8_t)eax == 0u) goto L_101b6751;
E_101b60aa:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_deleteNextChar(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x7e30u), 0u, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self + 0x7e30u), edi, edx, in_esi, ebp, in_ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
E_101b60b3:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b60c4: ;
E_101b60c4:
    *out_eax = (uint8_t)arg1 - 8u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t77 = (uint32_t)(uintptr_t)((FsTextInput_isInputOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t78 = in_ecx;
    t79 = machine_edx;
    eax = t77;
    ecx = t78;
    edx = t79;
E_101b60cb:
    if ((uint8_t)eax == 0u) goto L_101b6751;
E_101b60d3:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t80 = (FsTextInput_get_wordCompletionOn(XI_CAST(uint32_t *, ecx), eax, &pnx_callee_eax), 0u);
    t81 = machine_edx;
    eax = t80;
    edx = t81;
E_101b60d8:
    if ((uint8_t)eax == 0u) goto L_101b6185;
E_101b60e0:
    if (xi_ld8(self + (60460)) < 7u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (60460));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (60460));
E_101b60ea:
        eax = (eax & 0xffffff00u) | (uint8_t)((-((uint8_t)eax < 0x13u) & 0xf4u) + 0x13u);
    }
E_101b60f2:
    if ((uint8_t)eax != 0u) goto L_101b617c;
E_101b60fa:
    if (xi_ld8(self + (60461)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (60461));
        goto L_101b617c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (60461));
E_101b6104:
    if (xi_ld8(self + (60462)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (60462));
        goto L_101b617c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (60462));
E_101b610e:
    if (xi_ld8(self + (60463)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (60463));
        goto L_101b617c;
    }
E_101b6118:
    xi_st32(self + (35972), (uint32_t)(0u));
    xi_st8(self + (35969), (uint8_t)(0u));
    xi_st8(self + (60460), (uint8_t)(0u));
    xi_st8(self + (60461), (uint8_t)(0u));
    xi_st8(self + (60462), (uint8_t)(0u));
    xi_st8(self + (60463), (uint8_t)(0u));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t82 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t83 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t82) + (112))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t84 = machine_edx;
    eax = t83;
    edx = t84;
E_101b614c:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t85 = (uint32_t)(uintptr_t)((TextInputFiles_ClearAll((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x8aacu)), 0u));
    t86 = machine_edx;
    eax = t85;
    edx = t86;
E_101b6157:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t87 = (uint32_t)(uintptr_t)((FsPhraseConstructor_resetResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), edx), 0u));
    t88 = machine_edx;
    eax = t87;
    edx = t88;
E_101b6164:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_clearCompletionBuffer((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x7e30u), &pnx_callee_eax), 0u);
E_101b616b:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b617c: ;
E_101b617c:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0u));
    loc_42c = 0u;
    loc_430 = 0u;
    goto L_101b5e42;
L_101b6185: ;
E_101b6185:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t89 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t90 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t91 = machine_edx;
    eax = t90;
    edx = t91;
E_101b618c:
    if ((uint8_t)eax == 0u) goto L_101b61ac;
E_101b6190:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (TextInputFiles_ClearAll((uint32_t)(uintptr_t)(self + 0x8aacu)), 0u);
E_101b619b:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b61ac: ;
E_101b61ac:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t92 = (uint32_t)(uintptr_t)(FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t93 = machine_edx;
    eax = t92;
    edx = t93;
E_101b61b9:
    if ((uint8_t)eax == 0u) goto L_101b623b;
E_101b61bf:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    if (xi_ld8(self + (35968)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (35968));
        goto L_101b620b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (35968));
E_101b61cb:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1068)));
    t94 = (uint32_t)(uintptr_t)(FsPhraseConstructor_getFinalIndexedStringLen((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u)));
    t95 = machine_edx;
    eax = t94;
    edx = t95;
E_101b61d0:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));
    t96 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getFinalIndexedString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t97 = machine_edx;
    eax = t96;
    edx = t97;
E_101b61d8:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_onFinish((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, xi_ld32(pnx_sp0 + (-1072)), xi_ld32(pnx_sp0 + (-1068)), eax, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t98 = machine_edx;
    edx = t98;
E_101b61e0:
    t99 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t99));
    *out_eax = t99;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t100 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getFinalIndexedString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t101 = in_ecx;
    t102 = machine_edx;
    eax = t100;
    ecx = t101;
    edx = t102;
E_101b61ee:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
E_101b61f7:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b620b: ;
E_101b620b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t103 = (uint32_t)(uintptr_t)((FsPhraseConstructor_FsPhraseConstructor_finish((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), 0u, edx), 0u));
    t104 = machine_edx;
    eax = t103;
    edx = t104;
E_101b6210:
    t105 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t105));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t106 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getFinalIndexedString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t107 = in_ecx;
    t108 = machine_edx;
    eax = t106;
    ecx = t107;
    edx = t108;
E_101b621e:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
E_101b6227:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b623b: ;
E_101b623b:
    t109 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t109));
    *out_eax = eax;
    *out_edx = t109;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t110 = (uint32_t)(uintptr_t)((FsPhraseConstructor_getFinalIndexedString((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), &pnx_callee_eax), 0u));
    t111 = in_ecx;
    t112 = machine_edx;
    eax = t110;
    ecx = t111;
    edx = t112;
E_101b6247:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(1u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
    t113 = machine_edx;
    edx = t113;
E_101b6250:
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (84))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
E_101b625a:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b626b: ;
E_101b626b:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t66 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)arg1 - 8u, &pnx_callee_eax), 0u));
    t67 = machine_edx;
    eax = t66;
    edx = t67;
E_101b6272:
    if ((uint8_t)eax == 0u) goto L_101b628e;
E_101b6276:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_decrementSelector((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
E_101b627d:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b628e: ;
E_101b628e:
    t68 = xi_ld32(self + (61704));
    if (t68 != 4u) goto L_101b62cc;
E_101b6297:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t69 = (uint32_t)(uintptr_t)(FsPhraseConstructor_prev((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), edx, edx, &pnx_callee_edx));
    eax = t69;
E_101b62a2:
    if ((int32_t)eax < 0) goto L_101b6751;
E_101b62aa:
    *out_edx = xi_ld32(self + (0));
    t70 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t71 = machine_edx;
    edx = t71;
E_101b62b1:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (61700)))));
E_101b62bb:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b62cc: ;
E_101b62cc:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t72 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t73 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t74 = in_ecx;
    t75 = machine_edx;
    eax = t73;
    ecx = t74;
    edx = t75;
E_101b62d3:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b62db:
    t76 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t76));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
E_101b62ef:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6303: ;
E_101b6303:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t47 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)arg1 - 8u, &pnx_callee_eax), 0u));
    t48 = machine_edx;
    eax = t47;
    edx = t48;
E_101b630a:
    if ((uint8_t)eax != 0u) goto L_101b674a;
E_101b6312:
    t49 = xi_ld32(self + (61704));
    if (t49 != 4u) goto L_101b6381;
E_101b631b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t50 = (uint32_t)(uintptr_t)(FsPhraseConstructor_next((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), machine_edx, machine_edx, &pnx_callee_edx));
    t51 = machine_edx;
    eax = t50;
    edx = t51;
E_101b6326:
    if ((int32_t)eax < 0) goto L_101b634c;
E_101b632c:
    *out_edx = xi_ld32(self + (0));
    t52 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (92))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    t53 = machine_edx;
    edx = t53;
E_101b6331:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (61700))) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (61700)))));
E_101b633b:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b634c: ;
E_101b634c:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t54 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    eax = t54;
E_101b6351:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b6359:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t55 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t56 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (104))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t57 = machine_edx;
    eax = t56;
    edx = t57;
E_101b6360:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(eax));
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t58 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1068)));
    t59 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (100))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t60 = machine_edx;
    eax = t59;
    edx = t60;
E_101b6368:
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1064)));
    FsTextInput_onFinalize(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax, xi_ld32(pnx_sp0 + (-1068)), cf, in_df, eax, ebp, in_ebx, (uint32_t)(uintptr_t)(self), edi, edx, in_esi, of, pf, sf, zf, in_ebx, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
E_101b6370:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6381: ;
E_101b6381:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t61 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t62 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t63 = in_ecx;
    t64 = machine_edx;
    eax = t62;
    ecx = t63;
    edx = t64;
E_101b6388:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b6390:
    t65 = xi_ld32(self + (35964));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x103d3c84u));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1076)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(self + (35960))), 0x10u, 0u, 0u, 0u, 0u);
E_101b63a4:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b63b8: ;
E_101b63b8:
    if (xi_ld32(self + (61708)) != 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b645d;
    }
    eax = xi_ld32(self + (61708));
E_101b63c6:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t36 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, &pnx_callee_eax), 0u));
    t37 = machine_edx;
    eax = t36;
    edx = t37;
E_101b63d3:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b63db:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t38 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t39 = machine_edx;
    eax = t38;
    edx = t39;
E_101b63e2:
    if ((uint8_t)eax == 0u) goto L_101b6402;
E_101b63e6:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (TextInputFiles_MoveBack((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x8aacu), &pnx_callee_eax), 0u);
E_101b63f1:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6402: ;
E_101b6402:
    if ((xi_ld8(self + (61716)) & 8u) == 0u) goto L_101b6751;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (61716));
E_101b6412:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t40 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t41 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t42 = machine_edx;
    eax = t41;
    edx = t42;
E_101b6419:
    if ((uint8_t)eax == 0u) goto L_101b6439;
E_101b641d:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (TextInputFiles_MoveBack((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x8aacu), &pnx_callee_eax), 0u);
E_101b6428:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6439: ;
E_101b6439:
    t43 = xi_ld8(self + (61716));
    if ((t43 & 8u) == 0u) goto L_101b6751;
E_101b6445:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)(self + 0x7e30u), eax, 0u, (uint32_t)(uintptr_t)(self + 0x7e30u), edi, edx, 0u, &pnx_callee_eax), 0u);
E_101b644c:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b645d: ;
E_101b645d:
    t44 = xi_ld8(self + (61716));
    if ((t44 & 8u) == 0u) goto L_101b6751;
E_101b646a:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t45 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t46 = machine_edx;
    eax = t45;
    edx = t46;
E_101b6471:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b6479:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct FsPhraseConstructor *)(uintptr_t)(uintptr_t)(self + 0x7e30u), eax, 0u, (uint32_t)(uintptr_t)(self + 0x7e30u), edi, edx, 0u, &pnx_callee_eax), 0u);
E_101b6484:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6495: ;
E_101b6495:
    if (xi_ld32(self + (61708)) != 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b653a;
    }
    eax = xi_ld32(self + (61708));
E_101b64a3:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t25 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, &pnx_callee_eax), 0u));
    t26 = machine_edx;
    eax = t25;
    edx = t26;
E_101b64b0:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b64b8:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t27 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t28 = machine_edx;
    eax = t27;
    edx = t28;
E_101b64bf:
    if ((uint8_t)eax == 0u) goto L_101b64df;
E_101b64c3:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (TextInputFiles_MoveForward((uint32_t)(uintptr_t)(self + 0x8aacu), eax, (uint32_t)(uintptr_t)(self + 0x8aacu), edx), 0u);
E_101b64ce:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b64df: ;
E_101b64df:
    if ((xi_ld8(self + (61716)) & 8u) == 0u) goto L_101b6751;
E_101b64ef:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t29 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t30 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t31 = machine_edx;
    eax = t30;
    edx = t31;
E_101b64f6:
    if ((uint8_t)eax == 0u) goto L_101b6516;
E_101b64fa:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (TextInputFiles_MoveForward((uint32_t)(uintptr_t)(self + 0x8aacu), eax, (uint32_t)(uintptr_t)(self + 0x8aacu), edx), 0u);
E_101b6505:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6516: ;
E_101b6516:
    t32 = xi_ld8(self + (61716));
    if ((t32 & 8u) == 0u) goto L_101b6751;
E_101b6522:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_moveCursorRight((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x7e30u)), 0u);
E_101b6529:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b653a: ;
E_101b653a:
    t33 = xi_ld8(self + (61716));
    if ((t33 & 8u) == 0u) goto L_101b6751;
E_101b6547:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t34 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t35 = machine_edx;
    eax = t34;
    edx = t35;
E_101b654e:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b6556:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsPhraseConstructor_moveCursorRight((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x7e30u)), 0u);
E_101b6561:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6572: ;
E_101b6572:
    if (xi_ld32(self + (61708)) != 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b65f1;
    }
    eax = xi_ld32(self + (61708));
E_101b657e:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t18 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, &pnx_callee_eax), 0u));
    t19 = machine_edx;
    eax = t18;
    edx = t19;
E_101b6589:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b6591:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t20 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    eax = t20;
E_101b6598:
    if ((uint8_t)eax != 0u) goto L_101b65da;
E_101b659c:
    if ((xi_ld8(self + (61716)) & 8u) == 0u) goto L_101b6751;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (61716));
E_101b65ac:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t21 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t21;
E_101b65b3:
    if ((uint8_t)eax != 0u) goto L_101b65da;
E_101b65b7:
    t22 = xi_ld8(self + (61716));
    if ((t22 & 8u) == 0u) goto L_101b6751;
E_101b65c3:
    xi_st32(self + (34952), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b65da: ;
E_101b65da:
    xi_st32(self + (35956), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b65f1: ;
E_101b65f1:
    t23 = xi_ld8(self + (61716));
    if ((t23 & 8u) == 0u) goto L_101b6751;
E_101b65fe:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t24 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    eax = t24;
E_101b6605:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b660d:
    xi_st32(self + (34952), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6624: ;
E_101b6624:
    if (xi_ld32(self + (61708)) != 0u)
    {
        eax = xi_ld32(self + (61708));
        goto L_101b66b3;
    }
    eax = xi_ld32(self + (61708));
E_101b6632:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t4 = (uint32_t)(uintptr_t)((FsPhraseConstructor_isResolving((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x7e30u), eax, &pnx_callee_eax), 0u));
    t5 = machine_edx;
    eax = t4;
    edx = t5;
E_101b663f:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b6647:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t6 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_101b664e:
    if ((uint8_t)eax != 0u) goto L_101b6696;
E_101b6652:
    if ((xi_ld8(self + (61716)) & 8u) == 0u) goto L_101b6751;
E_101b6662:
    *out_eax = xi_ld32(self + (0));
    t8 = xi_ld32(self + (0));
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t9 = (uint32_t)(uintptr_t)(pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    eax = t9;
E_101b6669:
    if ((uint8_t)eax != 0u) goto L_101b6696;
E_101b666d:
    t10 = xi_ld8(self + (61716));
    if ((t10 & 8u) == 0u) goto L_101b6751;
E_101b6679:
    t11 = xi_ld32(self + (34488));
    xi_st32(self + (34952), (uint32_t)(t11));
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6696: ;
E_101b6696:
    t12 = xi_ld32(self + (35952));
    t13 = xi_ld32(pnx_sp0 + (-1064));
    xi_st32(self + (35956), (uint32_t)(t12));
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = t13;
    *out_ebp = in_ebp;
    return 1u;
L_101b66b3: ;
E_101b66b3:
    t14 = xi_ld8(self + (61716));
    if ((t14 & 8u) == 0u) goto L_101b6751;
E_101b66c0:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t15 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    eax = t15;
E_101b66c7:
    if ((uint8_t)eax != 0u) goto L_101b6751;
E_101b66cf:
    t16 = xi_ld32(self + (34488));
    t17 = xi_ld32(pnx_sp0 + (-1064));
    xi_st32(self + (34952), (uint32_t)(t16));
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = t17;
    *out_ebp = in_ebp;
    return 1u;
L_101b66ec: ;
E_101b66ec:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_incrementSelectorPage((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
E_101b66f3:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b6704: ;
E_101b6704:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_decrementSelectorPage((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
E_101b670b:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b671c: ;
E_101b671c:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t2 = (uint32_t)(uintptr_t)((FsTextInput_get_wordCompletionOn((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint8_t)arg1 - 8u, &pnx_callee_eax), 0u));
    t3 = machine_edx;
    eax = t2;
    edx = t3;
E_101b6723:
    if ((uint8_t)eax == 0u) goto L_101b6751;
E_101b6727:
    if ((uint8_t)arg2 == 0u)
    {
        eax = (eax & 0xffffff00u) | (uint8_t)arg2;
        goto L_101b674a;
    }
    eax = (eax & 0xffffff00u) | (uint8_t)arg2;
E_101b6732:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_decrementSelector((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
E_101b6739:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
L_101b674a: ;
E_101b674a:
L_101b674c: ;
E_101b674c:
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    (FsTextInput_incrementSelector((uint32_t *)(uintptr_t)(uintptr_t)(self)), 0u);
L_101b6751: ;
E_101b6751:
    *out_ebx = xi_ld32(pnx_sp0 + (-1056));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = xi_ld32(pnx_sp0 + (-1064));
    *out_ebp = in_ebp;
    return 1u;
    return eax;
}
