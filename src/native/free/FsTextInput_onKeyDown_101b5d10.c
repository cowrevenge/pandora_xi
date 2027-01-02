/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b5d10 */
#define XI_TYPED
#include "FsTextInput_onKeyDown_101b5d10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "FsPhraseConstructor_FsPhraseConstructor_finish_101ac250.h"
#include "FsPhraseConstructor_FsPhraseConstructor_hasLetters_101ac4d0.h"
#include "FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft_101ac4e0.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"
#include "FsPhraseConstructor_deleteChar_101abef0.h"
#include "FsPhraseConstructor_getFinalIndexedStringLen_101ac210.h"
#include "FsPhraseConstructor_getFinalIndexedString_101ac1d0.h"
#include "FsPhraseConstructor_isResolving_101abe40.h"
#include "FsPhraseConstructor_moveCursorRight_101ac520.h"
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
#include "FsTextInput_onFinish_101b6e40.h"
#include "FsTextInput_updateWordCompletion_101b6ee0.h"
#include "TextInputFiles_ClearAll_101b4f90.h"
#include "TextInputFiles_MoveBack_101b4fc0.h"
#include "TextInputFiles_MoveForward_101b5020.h"

/* not converted yet: FsPhraseConstructor_deleteNextChar */
#ifdef XI_JUDGE32
#include "FsPhraseConstructor_deleteNextChar_101abf40.h"
#ifdef XI_STACK
#define FsPhraseConstructor_deleteNextChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (FsPhraseConstructor_deleteNextChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#else
#define FsPhraseConstructor_deleteNextChar(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) (FsPhraseConstructor_deleteNextChar)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19))
#endif
#else
extern void FsPhraseConstructor_deleteNextChar(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsPhraseConstructor_deleteNextChar(sp, ...) (FsPhraseConstructor_deleteNextChar)(__VA_ARGS__)
#endif
uintptr_t FsTextInput_onKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(uintptr_t *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_100016c0_v369 *)(uintptr_t)(xi_my + (-1052)))
#else
    struct o_10005a40_v6732 l_434;
    uintptr_t l_430;
    struct o_10005a40_v6146 l_42c;
    struct o_10005a40_v6732 l_428;
    struct o_10005a40_v6732 l_424;
    struct o_10005a40_v6146 l_420;
    struct o_100016c0_v369 l_41c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_42c;
    uintptr_t loc_430;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    struct o_10007ef0_v99 *t162;
    uintptr_t t163;
    uintptr_t t164;
    struct o_100e3070_v95 **t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uint32_t t169;
    uintptr_t t17;
    uint32_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d37;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d46;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d54;
        case 4:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d64;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d69;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d6f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d7c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d82;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d89;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d97;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5d99;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5da2;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5da7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            loc_42c = l_42c.f_0;
            goto E_101b5dba;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5dc4;
        case 16:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5dd5;
        case 17:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5de0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5de5;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5def;
        case 20:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e00;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e05;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e0f;
        case 23:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e20;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e25;
        case 25:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e2b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e3c;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            loc_42c = l_42c.f_0;
            goto E_101b5e42;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e49;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e51;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            loc_42c = l_42c.f_0;
            goto E_101b5e64;
        case 31:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e75;
        case 32:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e84;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e89;
        case 34:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5e9a;
        case 35:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5eaa;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5eaf;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5eb3;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ec6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ed3;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ed7;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ee5;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5eee;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ef6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5efe;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f0f;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            goto E_101b5f23;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f2d;
        case 48:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f3c;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f41;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f45;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f50;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            loc_42c = l_42c.f_0;
            goto E_101b5f54;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f5b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f63;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f72;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f7f;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f83;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f8c;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f94;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5f9c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5fad;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            goto E_101b5fc1;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5fcb;
        case 64:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5fda;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5fe1;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5fe5;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5fec;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ff0;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b5ffb;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b600c;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = machine_esi - 0x7e30u;
            goto E_101b6019;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = machine_esi - 0x7e30u;
            goto E_101b6021;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6028;
        case 74:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6039;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6040;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6044;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            loc_42c = l_42c.f_0;
            goto E_101b605d;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b606e;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6075;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6079;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6084;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6095;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = machine_esi - 0x7e30u;
            goto E_101b60a2;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = machine_esi - 0x7e30u;
            goto E_101b60aa;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_42c = l_42c.f_0;
            goto E_101b60b3;
        case 86:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60c4;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60cb;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60d3;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60d8;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60e0;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60ea;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60f2;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b60fa;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6104;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b610e;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6118;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b614c;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6157;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = machine_esi - 0x7e30u;
            goto E_101b6164;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b616b;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b617c;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6185;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b618c;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6190;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b619b;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61ac;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61b9;
        case 108:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61bf;
        case 109:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61cb;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61d0;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61d8;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61e0;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61ee;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b61f7;
        case 115:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b620b;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6210;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b621e;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6227;
        case 119:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b623b;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6247;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6250;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b625a;
        case 123:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b626b;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6272;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6276;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b627d;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b628e;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6297;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62a2;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62aa;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62b1;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62bb;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62cc;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62d3;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b62db;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            goto E_101b62ef;
        case 137:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6303;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b630a;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6312;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b631b;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6326;
        case 142:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b632c;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6331;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b633b;
        case 145:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b634c;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6351;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6359;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6360;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6368;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6370;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6381;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6388;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6390;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_430 = l_430;
            goto E_101b63a4;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63b8;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63c6;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63d3;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63db;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63e2;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63e6;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b63f1;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6402;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b641d;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6428;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x7e30u;
            goto E_101b6445;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b644c;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b645d;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b646a;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6471;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6479;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6484;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6495;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64a3;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64b0;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64b8;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64bf;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64c3;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64ce;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64df;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b64fa;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6505;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x7e30u;
            goto E_101b6522;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6529;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b653a;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6547;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b654e;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6556;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6561;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6572;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b657e;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6589;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6591;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6598;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b659c;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b65c3;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b65da;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b65f1;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b65fe;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6605;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b660d;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6624;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6632;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b663f;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6647;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b664e;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6652;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            self = (uint32_t)machine_edi - 0x7e30u;
            goto E_101b6679;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6696;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b66b3;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b66c0;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b66c7;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b66cf;
        case 213:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b66ec;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b66f3;
        case 215:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6704;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b670b;
        case 217:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b671c;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6723;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6727;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6732;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6739;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b674a;
        case 223:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b674c;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_101b6751;
        default:
            break;
    }
    l_420.f_0 = in_ebx;
    l_424.f_0 = in_esi;
    l_428.f_0 = in_edi;
    ((struct o_101b5d10_1 *)self)[1].f_70f2 = (uint8_t)0u;
    if ((((uint8_t)arg1) - 8u) > 0x64u)
    {
        goto L_101b6751;
    }
E_101b5d37:;
    switch ((uint32_t)(((uint8_t)arg1) - 8u))
    {
        case 0:
            goto L_101b5fda;
        case 1:
            ;
        case 11:
            goto L_101b5d46;
        case 5:
            ;
        case 100:
            goto L_101b5e9a;
        case 19:
            goto L_101b60c4;
        case 24:
            goto L_101b671c;
        case 25:
            goto L_101b6704;
        case 26:
            goto L_101b66ec;
        case 27:
            goto L_101b6624;
        case 28:
            goto L_101b6572;
        case 29:
            goto L_101b63b8;
        case 30:
            goto L_101b626b;
        case 31:
            goto L_101b6495;
        case 32:
            goto L_101b6303;
        case 38:
            goto L_101b6039;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 33:
            ;
        case 34:
            ;
        case 35:
            ;
        case 36:
            ;
        case 37:
            ;
        case 39:
            ;
        case 40:
            ;
        case 41:
            ;
        case 42:
            ;
        case 43:
            ;
        case 44:
            ;
        case 45:
            ;
        case 46:
            ;
        case 47:
            ;
        case 48:
            ;
        case 49:
            ;
        case 50:
            ;
        case 51:
            ;
        case 52:
            ;
        case 53:
            ;
        case 54:
            ;
        case 55:
            ;
        case 56:
            ;
        case 57:
            ;
        case 58:
            ;
        case 59:
            ;
        case 60:
            ;
        case 61:
            ;
        case 62:
            ;
        case 63:
            ;
        case 64:
            ;
        case 65:
            ;
        case 66:
            ;
        case 67:
            ;
        case 68:
            ;
        case 69:
            ;
        case 70:
            ;
        case 71:
            ;
        case 72:
            ;
        case 73:
            ;
        case 74:
            ;
        case 75:
            ;
        case 76:
            ;
        case 77:
            ;
        case 78:
            ;
        case 79:
            ;
        case 80:
            ;
        case 81:
            ;
        case 82:
            ;
        case 83:
            ;
        case 84:
            ;
        case 85:
            ;
        case 86:
            ;
        case 87:
            ;
        case 88:
            ;
        case 89:
            ;
        case 90:
            ;
        case 91:
            ;
        case 92:
            ;
        case 93:
            ;
        case 94:
            ;
        case 95:
            ;
        case 96:
            ;
        case 97:
            ;
        case 98:
            ;
        case 99:
            goto L_101b6751;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b5d46:;
E_101b5d46:;
    if (((struct o_101b5d10_1 *)self)[1].f_72ec == 0u)
    {
        eax = ((((uint8_t)arg1) - 8u) & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72ec;
        goto L_101b5fcb;
    }
    eax = ((((uint8_t)arg1) - 8u) & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72ec;
E_101b5d54:;
    if (((struct o_101b5d10_1 *)self)[1].f_72bc != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72bc;
        goto L_101b5e20;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72bc;
E_101b5d64:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t156 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t157 = (*out_edx);
    eax = t156;
    edx = t157;
E_101b5d69:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b5dd5;
    }
E_101b5d6f:;
    l_42c.f_0 = in_ebp;
    t158 = ((struct o_101b5d10_1 *)self)->f_0_4;
    ((struct o_101b5d10_1 *)self)[1].f_e51 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = t158;
    t159 = XI_CALL_AT(-1068, (uintptr_t)((struct o_101b5d10_v2674 *)t158)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t160 = (*out_edx);
    eax = t159;
    edx = t160;
E_101b5d7c:;
    if (eax == 0)
    {
        ebp = eax;
    E_101b5d97:;
        ecx = 0u;
    }
    else
    {
        ebp = eax;
    E_101b5d82:;
        *out_eax = ((struct o_101b5d10_1 *)self)->f_0_4;
        *out_edx = edx;
        t161 = ((struct o_101b5d10_1 *)self)->f_0_4;
        t162 = (struct o_10007ef0_v99 *)XI_CALL_AT(-1068, (uintptr_t)((struct o_101b5d10_v2674 *)t161)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t163 = (*out_ecx);
        t164 = (*out_edx);
        eax = (uintptr_t)t162;
        ecx = t163;
        edx = t164;
    E_101b5d89:;
        t165 = ((struct o_100e3070_v95 **)eax);
        edi = (uintptr_t)t165;
        eax = 0u;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while ((uint32_t)ecx)
        {
            {
                uint8_t a = (uint8_t)eax;
                uint8_t b = ((struct o_10078260_v118 *)edi)->f_0_1;
                uint8_t r = (uint8_t)(a - b);
                cf = a < b;
                of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
                af = (((a ^ b) ^ r) >> 4) & 1u;
                zf = r == 0;
                sf = (r >> 7) & 1u;
                pf = PARITY(r);
            }
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
            if (zf)
            {
                break;
            }
        }
        ecx = (~((uint32_t)ecx)) - 1u;
    }
E_101b5d99:;
    l_430 = ecx;
    l_434.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t166 = (XI_AT(-1080) FsTextInput_updateWordCompletion(0u, (struct o_101b6ee0_1 *)self, ebp, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b6ee0_1 *)(*out_esi), ecx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_101b5da2:;
    if (((int32_t)eax) < 0)
    {
        ebp = l_42c.f_0;
        goto L_101b5e05;
    }
    ebp = l_42c.f_0;
E_101b5da7:;
    l_42c.f_0 = 0u;
    l_430 = 0u;
    l_434.f_0 = (uintptr_t)(&g_10377cbc);
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t168 = (XI_AT(-1080) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t168;
E_101b5dba:;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4, (uintptr_t)0u, 0u);
E_101b5dc4:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = ebp;
    return 1u;
L_101b5dd5:;
E_101b5dd5:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101b5e00;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_101b5de0:;
    *out_eax = eax;
    t169 = FsTextInput_decrementSelector((struct o_101b70d0_0 *)self);
    eax = t169;
E_101b5de5:;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4, (uintptr_t)0u, 0u);
E_101b5def:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b5e00:;
E_101b5e00:;
    *out_eax = eax;
    t170 = FsTextInput_incrementSelector((struct o_101b70a0_0 *)self);
    eax = t170;
    ebp = in_ebp;
L_101b5e05:;
E_101b5e05:;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4, (uintptr_t)0u, 0u);
E_101b5e0f:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = ebp;
    return 1u;
L_101b5e20:;
E_101b5e20:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t171 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t172 = (*out_edx);
    eax = t171;
    edx = t172;
E_101b5e25:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b5e75;
    }
E_101b5e2b:;
    ((struct o_101b5d10_1 *)self)[1].f_e51 = (uint8_t)1u;
    l_42c.f_0 = (uintptr_t)(&l_41c);
    *out_eax = (uintptr_t)(&l_41c);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t173 = (XI_AT(-1072) FsTextInput__getLastSection(0u, self, (struct o_100e3400_2 *)(&l_41c), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10007ef0_v99 *)(*out_ebp), (*out_ebx), (struct o_100e3070_v95 **)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t174 = (*out_edx);
    eax = t173;
    edx = t174;
E_101b5e3c:;
    l_42c.f_0 = eax;
    l_430 = (uintptr_t)(&l_41c);
    loc_42c = eax;
    loc_430 = (uintptr_t)(&l_41c);
L_101b5e42:;
E_101b5e42:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t175 = (XI_AT(-1076) FsTextInput_updateWordCompletion(0u, (struct o_101b6ee0_1 *)self, loc_430, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (struct o_101b6ee0_1 *)(*out_esi), loc_42c, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t176 = (*out_edx);
    eax = t175;
    edx = t176;
E_101b5e49:;
    if (((int32_t)eax) < 0)
    {
        goto L_101b6751;
    }
E_101b5e51:;
    l_42c.f_0 = 0u;
    l_430 = 0u;
    l_434.f_0 = (uintptr_t)(&g_10377cbc);
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-1080) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), in_cf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_10377cbc), 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
E_101b5e64:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b5e75:;
E_101b5e75:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101b674c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_101b5e84:;
    FsTextInput_decrementSelector((struct o_101b70d0_0 *)self);
E_101b5e89:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b5e9a:;
E_101b5e9a:;
    if (((struct o_101b5d10_1 *)self)[1].f_72bc != 0u)
    {
        eax = ((((uint8_t)arg1) - 8u) & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72bc;
        goto L_101b5f3c;
    }
    eax = ((((uint8_t)arg1) - 8u) & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72bc;
E_101b5eaa:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t128 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t129 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t128)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
E_101b5eaf:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b5ec6;
    }
E_101b5eb3:;
    t131 = ((struct o_101b5d10_1 *)self)[1].f_e40;
    l_42c.f_0 = t131;
    l_430 = self + 0x8aacu;
    eax = self + 0x8aacu;
    loc_42c = t131;
    loc_430 = self + 0x8aacu;
L_101b5f54:;
E_101b5f54:;
    *out_eax = eax;
    t145 = XI_CALL_AT(-1064, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)loc_430, (uintptr_t)loc_42c);
    eax = t145;
E_101b5f5b:;
    if (((int32_t)eax) >= 0)
    {
        goto L_101b6751;
    }
E_101b5f63:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5ec6:;
E_101b5ec6:;
    *out_eax = eax;
    *out_edx = edx;
    t132 = FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct o_101ac4d0_0 *)(self + 0x7e30u));
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_101b5ed3:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b5f0f;
    }
E_101b5ed7:;
    if (((struct o_101b5d10_1 *)self)[1].f_72ed != 0u)
    {
        goto L_101b6751;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72ed;
E_101b5ee5:;
    l_42c.f_0 = 1u;
    *out_edx = edx;
    t134 = FsPhraseConstructor_getFinalIndexedStringLen((struct o_101ac210_0 *)(self + 0x7e30u));
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_101b5eee:;
    l_430 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t136 = (FsPhraseConstructor_getFinalIndexedString(self + 0x7e30u, &pnx_callee_eax), pnx_callee_eax);
    }
    t137 = (*out_edx);
    eax = t136;
    edx = t137;
E_101b5ef6:;
    l_434.f_0 = eax;
    ((XI_AT(-1080) FsTextInput_onFinish((struct o_101b6e40_0 *)self, eax, l_430, l_42c.f_0, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
E_101b5efe:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b5f0f:;
E_101b5f0f:;
    t138 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t138;
    l_430 = (uintptr_t)(&g_103d3c84);
    l_434.f_0 = 0u;
    *out_eax = eax;
    t139 = XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)t138, (uintptr_t)0u, 0u);
    eax = t139;
E_101b5f23:;
    *out_eax = eax;
    t140 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)((struct o_101b5d10_1 *)self)->f_0_4)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t140;
E_101b5f2d:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5f3c:;
E_101b5f3c:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t141 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
E_101b5f41:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b5f72;
    }
E_101b5f45:;
    *out_eax = eax;
    *out_edx = edx;
    t143 = (XI_AT(-1068) FsPhraseConstructor_removeLastSection((struct o_101ad0d0_0 *)(self + 0x7e30u), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t144 = (*out_edx);
    eax = t143;
    edx = t144;
E_101b5f50:;
    l_42c.f_0 = 0u;
    l_430 = 0u;
    loc_42c = 0u;
    loc_430 = 0u;
    goto L_101b5f54;
L_101b5f72:;
E_101b5f72:;
    *out_eax = eax;
    *out_edx = edx;
    t146 = FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct o_101ac4d0_0 *)(self + 0x7e30u));
    t147 = (*out_ecx);
    t148 = (*out_edx);
    eax = t146;
    ecx = t147;
    edx = t148;
E_101b5f7f:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b5fad;
    }
E_101b5f83:;
    l_42c.f_0 = 1u;
    *out_edx = edx;
    t149 = FsPhraseConstructor_getFinalIndexedStringLen((struct o_101ac210_0 *)(self + 0x7e30u));
    t150 = (*out_edx);
    eax = t149;
    edx = t150;
E_101b5f8c:;
    l_430 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t151 = (FsPhraseConstructor_getFinalIndexedString(self + 0x7e30u, &pnx_callee_eax), pnx_callee_eax);
    }
    t152 = (*out_edx);
    eax = t151;
    edx = t152;
E_101b5f94:;
    l_434.f_0 = eax;
    ((XI_AT(-1080) FsTextInput_onFinish((struct o_101b6e40_0 *)self, eax, l_430, l_42c.f_0, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
E_101b5f9c:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b5fad:;
E_101b5fad:;
    t153 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t153;
    l_430 = (uintptr_t)(&g_103d3c84);
    l_434.f_0 = 0u;
    *out_eax = t153;
    t154 = XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    eax = t154;
E_101b5fc1:;
    *out_eax = eax;
    t155 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)((struct o_101b5d10_1 *)self)->f_0_4)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t155;
L_101b5fcb:;
E_101b5fcb:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101b5fda:;
E_101b5fda:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint8_t)arg1) - 8u;
        t121 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_101b5fe1:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6044;
    }
E_101b5fe5:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t123 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t124 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t123)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
E_101b5fec:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b600c;
    }
E_101b5ff0:;
    FsTextBuffer_backspace((struct o_101b4d30_0 *)(self + 0x8aacu), in_df, (*out_eax), (uint32_t)(self + 0x8aacu), (*out_edi), (*out_esi));
E_101b5ffb:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b600c:;
E_101b600c:;
    *out_eax = eax;
    *out_edx = edx;
    t126 = FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct o_101ac4d0_0 *)(self + 0x7e30u));
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
E_101b6019:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6751;
    }
E_101b6021:;
    ((XI_AT(-1068) FsPhraseConstructor_deleteChar((struct o_101abef0_0 *)(self + 0x7e30u), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
E_101b6028:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6039:;
E_101b6039:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint8_t)arg1) - 8u;
        t114 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t115 = (*out_edx);
    eax = t114;
    edx = t115;
E_101b6040:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b606e;
    }
L_101b6044:;
E_101b6044:;
    l_42c.f_0 = arg3;
    l_430 = arg2;
    l_434.f_0 = 0x1bu;
    (XI_AT(-1080) FsTextInput_onKeyDown(0u, self, 0x1bu, arg2, arg3, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
E_101b605d:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b606e:;
E_101b606e:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t116 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t117 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t116)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_101b6075:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6095;
    }
E_101b6079:;
    (XI_AT(-1068) FsTextBuffer_deleteNextChar((struct o_101b4e70_0 *)(self + 0x8aacu), (*out_ebx), (*out_esi), &pnx_callee_eax));
E_101b6084:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6095:;
E_101b6095:;
    *out_eax = eax;
    *out_edx = edx;
    t119 = FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct o_101ac4d0_0 *)(self + 0x7e30u));
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_101b60a2:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6751;
    }
E_101b60aa:;
    l_42c.f_0 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (FsPhraseConstructor_deleteNextChar(-1072, 0x0u, self + 0x7e30u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
E_101b60b3:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b60c4:;
E_101b60c4:;
    *out_eax = ((uint8_t)arg1) - 8u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t77 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_101b60cb:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6751;
    }
E_101b60d3:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t80 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)((struct o_101b5d10_v3070 *)ecx), &pnx_callee_eax), pnx_callee_eax);
    }
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
E_101b60d8:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6185;
    }
E_101b60e0:;
    if (((struct o_101b5d10_1 *)self)[1].f_6dfc < 7u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dfc;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dfc;
    E_101b60ea:;
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((-(((uint8_t)eax) < 0x13u)) & 0xf4u) + 0x13u));
    }
E_101b60f2:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b617c;
    }
E_101b60fa:;
    if (((struct o_101b5d10_1 *)self)[1].f_6dfd != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dfd;
        goto L_101b617c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dfd;
E_101b6104:;
    if (((struct o_101b5d10_1 *)self)[1].f_6dfe != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dfe;
        goto L_101b617c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dfe;
E_101b610e:;
    if (((struct o_101b5d10_1 *)self)[1].f_6dff != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_6dff;
        goto L_101b617c;
    }
E_101b6118:;
    ((struct o_101b5d10_1 *)self)[1].f_e54 = 0u;
    ((struct o_101b5d10_1 *)self)[1].f_e51 = (uint8_t)0u;
    ((struct o_101b5d10_1 *)self)[1].f_6dfc = (uint8_t)0u;
    ((struct o_101b5d10_1 *)self)[1].f_6dfd = (uint8_t)0u;
    ((struct o_101b5d10_1 *)self)[1].f_6dfe = (uint8_t)0u;
    ((struct o_101b5d10_1 *)self)[1].f_6dff = (uint8_t)0u;
    *out_eax = ((struct o_101b5d10_1 *)self)->f_0_4;
    *out_edx = edx;
    t82 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t83 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t82)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t84 = (*out_edx);
    eax = t83;
    edx = t84;
E_101b614c:;
    *out_eax = eax;
    *out_edx = edx;
    t85 = TextInputFiles_ClearAll(self + 0x8aacu);
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
E_101b6157:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t87 = (FsPhraseConstructor_resetResolving((struct o_101abe50_0 *)(self + 0x7e30u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t88 = (*out_edx);
    eax = t87;
    edx = t88;
E_101b6164:;
    {
        pnx_callee_eax = (*out_eax);
        (FsPhraseConstructor_clearCompletionBuffer((struct o_101acf90_0 *)(self + 0x7e30u), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
E_101b616b:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b617c:;
E_101b617c:;
    l_42c.f_0 = 0u;
    l_430 = 0u;
    loc_42c = 0u;
    loc_430 = 0u;
    goto L_101b5e42;
L_101b6185:;
E_101b6185:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t89 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t90 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t89)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_101b618c:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b61ac;
    }
E_101b6190:;
    TextInputFiles_ClearAll(self + 0x8aacu);
E_101b619b:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b61ac:;
E_101b61ac:;
    *out_eax = eax;
    *out_edx = edx;
    t92 = FsPhraseConstructor_FsPhraseConstructor_hasLetters((struct o_101ac4d0_0 *)(self + 0x7e30u));
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
E_101b61b9:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b623b;
    }
E_101b61bf:;
    l_42c.f_0 = 0u;
    if (((struct o_101b5d10_1 *)self)[1].f_e50 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_e50;
        goto L_101b620b;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_e50;
E_101b61cb:;
    *out_edx = edx;
    t94 = FsPhraseConstructor_getFinalIndexedStringLen((struct o_101ac210_0 *)(self + 0x7e30u));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_101b61d0:;
    l_430 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t96 = (FsPhraseConstructor_getFinalIndexedString(self + 0x7e30u, &pnx_callee_eax), pnx_callee_eax);
    }
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_101b61d8:;
    l_434.f_0 = eax;
    ((XI_AT(-1080) FsTextInput_onFinish((struct o_101b6e40_0 *)self, eax, l_430, l_42c.f_0, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t98 = (*out_edx);
    edx = t98;
E_101b61e0:;
    t99 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t99;
    *out_eax = t99;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t100 = (FsPhraseConstructor_getFinalIndexedString(self + 0x7e30u, &pnx_callee_eax), pnx_callee_eax);
    }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    eax = t100;
    ecx = t101;
    edx = t102;
E_101b61ee:;
    l_430 = eax;
    l_434.f_0 = 2u;
    XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
E_101b61f7:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b620b:;
E_101b620b:;
    *out_eax = eax;
    *out_edx = edx;
    t103 = FsPhraseConstructor_FsPhraseConstructor_finish(self + 0x7e30u, (*out_eax), out_edx);
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_101b6210:;
    t105 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t105;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t106 = (FsPhraseConstructor_getFinalIndexedString(self + 0x7e30u, &pnx_callee_eax), pnx_callee_eax);
    }
    t107 = (*out_ecx);
    t108 = (*out_edx);
    eax = t106;
    ecx = t107;
    edx = t108;
E_101b621e:;
    l_430 = eax;
    l_434.f_0 = 1u;
    XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
E_101b6227:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b623b:;
E_101b623b:;
    t109 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t109;
    *out_eax = eax;
    *out_edx = t109;
    {
        pnx_callee_eax = (*out_eax);
        t110 = (FsPhraseConstructor_getFinalIndexedString(self + 0x7e30u, &pnx_callee_eax), pnx_callee_eax);
    }
    t111 = (*out_ecx);
    t112 = (*out_edx);
    eax = t110;
    ecx = t111;
    edx = t112;
E_101b6247:;
    l_430 = eax;
    l_434.f_0 = 1u;
    *out_edx = edx;
    XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
    t113 = (*out_edx);
    edx = t113;
E_101b6250:;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)((struct o_101b5d10_1 *)self)->f_0_4)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
E_101b625a:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b626b:;
E_101b626b:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint8_t)arg1) - 8u;
        t66 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t67 = (*out_edx);
    eax = t66;
    edx = t67;
E_101b6272:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b628e;
    }
E_101b6276:;
    FsTextInput_decrementSelector((struct o_101b70d0_0 *)self);
E_101b627d:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b628e:;
E_101b628e:;
    t68 = ((struct o_101b5d10_1 *)self)[1].f_72d8;
    if (t68 != 4u)
    {
        goto L_101b62cc;
    }
E_101b6297:;
    *out_eax = eax;
    t69 = XI_CALL_AT(-1064, (uintptr_t)c_101ac2c0, 0x2u, (uintptr_t)0u, (uintptr_t)(self + 0x7e30u), (uintptr_t)0u, 0u);
    eax = t69;
E_101b62a2:;
    if (((int32_t)eax) < 0)
    {
        goto L_101b6751;
    }
E_101b62aa:;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t70 = ((struct o_101b5d10_1 *)self)->f_0_4;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t70)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t71 = (*out_edx);
    edx = t71;
E_101b62b1:;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4, (uintptr_t)0u, 0u);
E_101b62bb:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b62cc:;
E_101b62cc:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t72 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t73 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t72)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t74 = (*out_ecx);
    t75 = (*out_edx);
    eax = t73;
    ecx = t74;
    edx = t75;
E_101b62d3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b62db:;
    t76 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t76;
    l_430 = (uintptr_t)(&g_103d3c84);
    l_434.f_0 = 3u;
    XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
E_101b62ef:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6303:;
E_101b6303:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint8_t)arg1) - 8u;
        t47 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_101b630a:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b674a;
    }
E_101b6312:;
    t49 = ((struct o_101b5d10_1 *)self)[1].f_72d8;
    if (t49 != 4u)
    {
        goto L_101b6381;
    }
E_101b631b:;
    *out_edx = edx;
    t50 = XI_CALL_AT(-1064, (uintptr_t)c_101ac3d0, 0x7u, (uintptr_t)eax, (uintptr_t)(self + 0x7e30u), (uintptr_t)(*out_edx), 0u);
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_101b6326:;
    if (((int32_t)eax) < 0)
    {
        goto L_101b634c;
    }
E_101b632c:;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t52 = ((struct o_101b5d10_1 *)self)->f_0_4;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t52)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t53 = (*out_edx);
    edx = t53;
E_101b6331:;
    XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_72d4, (uintptr_t)0u, 0u);
E_101b633b:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b634c:;
E_101b634c:;
    {
        pnx_callee_eax = eax;
        t54 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t54;
E_101b6351:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b6359:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t55 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t56 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t55)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_101b6360:;
    l_42c.f_0 = eax;
    *out_eax = ((struct o_101b5d10_1 *)self)->f_0_4;
    *out_edx = edx;
    t58 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t59 = XI_CALL_AT(-1068, (uintptr_t)((struct o_101b5d10_v2674 *)t58)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_101b6368:;
    l_430 = eax;
    XI_CALL_AT(-1064, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)l_42c.f_0);
E_101b6370:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6381:;
E_101b6381:;
    *out_eax = eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t61 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t62 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t61)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_101b6388:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b6390:;
    t65 = ((struct o_101b5d10_1 *)self)[1].f_e4c;
    l_42c.f_0 = t65;
    l_430 = (uintptr_t)(&g_103d3c84);
    l_434.f_0 = 4u;
    XI_CALL_AT(-1076, (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_e48, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
E_101b63a4:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b63b8:;
E_101b63b8:;
    if (((struct o_101b5d10_1 *)self)[1].f_72dc != 0)
    {
        eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
        goto L_101b645d;
    }
    eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
E_101b63c6:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t36 = (FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(self + 0x7e30u), &pnx_callee_eax), pnx_callee_eax);
    }
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_101b63d3:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b63db:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t38 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_101b63e2:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6402;
    }
E_101b63e6:;
    (TextInputFiles_MoveBack((struct o_101b4fc0_0 *)(self + 0x8aacu), &pnx_callee_eax), pnx_callee_eax);
E_101b63f1:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6402:;
E_101b6402:;
    if ((((struct o_101b5d10_1 *)self)[1].f_72e4 & 8u) == 0u)
    {
        goto L_101b6751;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72e4;
    *out_eax = (uint32_t)eax;
    *out_edx = ((struct o_101b5d10_1 *)self)->f_0_4;
    t40 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t41 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t40)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t42 = (*out_edx);
    eax = t41;
    edx = t42;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6439;
    }
E_101b641d:;
    (TextInputFiles_MoveBack((struct o_101b4fc0_0 *)(self + 0x8aacu), &pnx_callee_eax), pnx_callee_eax);
E_101b6428:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6439:;
    t43 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t43 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b6445:;
    ((XI_AT(-1068) FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct o_101ac4e0_0 *)(self + 0x7e30u), &pnx_callee_eax, out_ecx)), pnx_callee_eax);
E_101b644c:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b645d:;
E_101b645d:;
    t44 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t44 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b646a:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t45 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_101b6471:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b6479:;
    ((XI_AT(-1068) FsPhraseConstructor_FsPhraseConstructor_moveCursorLeft((struct o_101ac4e0_0 *)(self + 0x7e30u), &pnx_callee_eax, out_ecx)), pnx_callee_eax);
E_101b6484:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6495:;
E_101b6495:;
    if (((struct o_101b5d10_1 *)self)[1].f_72dc != 0)
    {
        eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
        goto L_101b653a;
    }
    eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
E_101b64a3:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t25 = (FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(self + 0x7e30u), &pnx_callee_eax), pnx_callee_eax);
    }
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_101b64b0:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b64b8:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t27 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_101b64bf:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b64df;
    }
E_101b64c3:;
    {
        pnx_callee_esi = (*out_esi);
        TextInputFiles_MoveForward(self + 0x8aacu, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
E_101b64ce:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b64df:;
E_101b64df:;
    if ((((struct o_101b5d10_1 *)self)[1].f_72e4 & 8u) == 0u)
    {
        goto L_101b6751;
    }
    *out_eax = ((struct o_101b5d10_1 *)self)->f_0_4;
    *out_edx = edx;
    t29 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t30 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t29)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6516;
    }
E_101b64fa:;
    {
        pnx_callee_esi = (*out_esi);
        TextInputFiles_MoveForward(self + 0x8aacu, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    }
E_101b6505:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6516:;
    t32 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t32 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b6522:;
    FsPhraseConstructor_moveCursorRight(self + 0x7e30u);
E_101b6529:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b653a:;
E_101b653a:;
    t33 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t33 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b6547:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t34 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t35 = (*out_edx);
    eax = t34;
    edx = t35;
E_101b654e:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b6556:;
    FsPhraseConstructor_moveCursorRight(self + 0x7e30u);
E_101b6561:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6572:;
E_101b6572:;
    if (((struct o_101b5d10_1 *)self)[1].f_72dc != 0)
    {
        eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
        goto L_101b65f1;
    }
    eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
E_101b657e:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t18 = (FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(self + 0x7e30u), &pnx_callee_eax), pnx_callee_eax);
    }
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_101b6589:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b6591:;
    {
        pnx_callee_eax = eax;
        t20 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t20;
E_101b6598:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b65da;
    }
E_101b659c:;
    if ((((struct o_101b5d10_1 *)self)[1].f_72e4 & 8u) == 0u)
    {
        goto L_101b6751;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101b5d10_1 *)self)[1].f_72e4;
    *out_eax = (uint32_t)eax;
    t21 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)((struct o_101b5d10_1 *)self)->f_0_4)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t21;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b65da;
    }
    t22 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t22 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b65c3:;
    ((struct o_101b5d10_1 *)self)[1].f_a58 = 0u;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b65da:;
E_101b65da:;
    ((struct o_101b5d10_1 *)self)[1].f_e44 = 0u;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b65f1:;
E_101b65f1:;
    t23 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t23 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b65fe:;
    {
        pnx_callee_eax = eax;
        t24 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t24;
E_101b6605:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b660d:;
    ((struct o_101b5d10_1 *)self)[1].f_a58 = 0u;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6624:;
E_101b6624:;
    if (((struct o_101b5d10_1 *)self)[1].f_72dc != 0)
    {
        eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
        goto L_101b66b3;
    }
    eax = ((struct o_101b5d10_1 *)self)[1].f_72dc;
E_101b6632:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = eax;
        t4 = (FsPhraseConstructor_isResolving((struct o_101abe40_0 *)(self + 0x7e30u), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_101b663f:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b6647:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t6 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101b664e:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6696;
    }
E_101b6652:;
    if ((((struct o_101b5d10_1 *)self)[1].f_72e4 & 8u) == 0u)
    {
        goto L_101b6751;
    }
    *out_eax = ((struct o_101b5d10_1 *)self)->f_0_4;
    t8 = ((struct o_101b5d10_1 *)self)->f_0_4;
    t9 = XI_CALL_AT(-1064, (uintptr_t)((struct o_101b5d10_v2674 *)t8)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    eax = t9;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6696;
    }
    t10 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t10 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b6679:;
    t11 = (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_888;
    ((struct o_101b5d10_1 *)self)[1].f_a58 = t11;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6696:;
E_101b6696:;
    t12 = ((struct o_101b5d10_1 *)self)[1].f_e40;
    t13 = l_428.f_0;
    ((struct o_101b5d10_1 *)self)[1].f_e44 = t12;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = t13;
    *out_ebp = in_ebp;
    return 1u;
L_101b66b3:;
E_101b66b3:;
    t14 = ((struct o_101b5d10_1 *)self)[1].f_72e4;
    if ((t14 & 8u) == 0u)
    {
        goto L_101b6751;
    }
E_101b66c0:;
    {
        pnx_callee_eax = eax;
        t15 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    eax = t15;
E_101b66c7:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b6751;
    }
E_101b66cf:;
    t16 = (uintptr_t)((struct o_101b5d10_1 *)self)[1].f_888;
    t17 = l_428.f_0;
    ((struct o_101b5d10_1 *)self)[1].f_a58 = t16;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = t17;
    *out_ebp = in_ebp;
    return 1u;
L_101b66ec:;
E_101b66ec:;
    FsTextInput_incrementSelectorPage((struct o_101b7100_0 *)self);
E_101b66f3:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b6704:;
E_101b6704:;
    FsTextInput_decrementSelectorPage((struct o_101b7130_0 *)self);
E_101b670b:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b671c:;
E_101b671c:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint8_t)arg1) - 8u;
        t2 = (FsTextInput_get_wordCompletionOn((struct o_101b5c40_3 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_101b6723:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_101b6751;
    }
E_101b6727:;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_101b674a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
E_101b6732:;
    FsTextInput_decrementSelector((struct o_101b70d0_0 *)self);
E_101b6739:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
L_101b674a:;
E_101b674a:;
L_101b674c:;
E_101b674c:;
    FsTextInput_incrementSelector((struct o_101b70a0_0 *)self);
L_101b6751:;
E_101b6751:;
    *out_ebx = l_420.f_0;
    *out_esi = l_424.f_0;
    *out_edi = l_428.f_0;
    *out_ebp = in_ebp;
    return 1u;
}

#undef FsPhraseConstructor_deleteNextChar
#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_onKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a21) FsTextInput_onKeyDown(((a0) == 0x101b5d37u ? 1u : (a0) == 0x101b5d46u ? 2u : (a0) == 0x101b5d54u ? 3u : (a0) == 0x101b5d64u ? 4u : (a0) == 0x101b5d69u ? 5u : (a0) == 0x101b5d6fu ? 6u : (a0) == 0x101b5d7cu ? 7u : (a0) == 0x101b5d82u ? 8u : (a0) == 0x101b5d89u ? 9u : (a0) == 0x101b5d97u ? 10u : (a0) == 0x101b5d99u ? 11u : (a0) == 0x101b5da2u ? 12u : (a0) == 0x101b5da7u ? 13u : (a0) == 0x101b5dbau ? 14u : (a0) == 0x101b5dc4u ? 15u : (a0) == 0x101b5dd5u ? 16u : (a0) == 0x101b5de0u ? 17u : (a0) == 0x101b5de5u ? 18u : (a0) == 0x101b5defu ? 19u : (a0) == 0x101b5e00u ? 20u : (a0) == 0x101b5e05u ? 21u : (a0) == 0x101b5e0fu ? 22u : (a0) == 0x101b5e20u ? 23u : (a0) == 0x101b5e25u ? 24u : (a0) == 0x101b5e2bu ? 25u : (a0) == 0x101b5e3cu ? 26u : (a0) == 0x101b5e42u ? 27u : (a0) == 0x101b5e49u ? 28u : (a0) == 0x101b5e51u ? 29u : (a0) == 0x101b5e64u ? 30u : (a0) == 0x101b5e75u ? 31u : (a0) == 0x101b5e84u ? 32u : (a0) == 0x101b5e89u ? 33u : (a0) == 0x101b5e9au ? 34u : (a0) == 0x101b5eaau ? 35u : (a0) == 0x101b5eafu ? 36u : (a0) == 0x101b5eb3u ? 37u : (a0) == 0x101b5ec6u ? 38u : (a0) == 0x101b5ed3u ? 39u : (a0) == 0x101b5ed7u ? 40u : (a0) == 0x101b5ee5u ? 41u : (a0) == 0x101b5eeeu ? 42u : (a0) == 0x101b5ef6u ? 43u : (a0) == 0x101b5efeu ? 44u : (a0) == 0x101b5f0fu ? 45u : (a0) == 0x101b5f23u ? 46u : (a0) == 0x101b5f2du ? 47u : (a0) == 0x101b5f3cu ? 48u : (a0) == 0x101b5f41u ? 49u : (a0) == 0x101b5f45u ? 50u : (a0) == 0x101b5f50u ? 51u : (a0) == 0x101b5f54u ? 52u : (a0) == 0x101b5f5bu ? 53u : (a0) == 0x101b5f63u ? 54u : (a0) == 0x101b5f72u ? 55u : (a0) == 0x101b5f7fu ? 56u : (a0) == 0x101b5f83u ? 57u : (a0) == 0x101b5f8cu ? 58u : (a0) == 0x101b5f94u ? 59u : (a0) == 0x101b5f9cu ? 60u : (a0) == 0x101b5fadu ? 61u : (a0) == 0x101b5fc1u ? 62u : (a0) == 0x101b5fcbu ? 63u : (a0) == 0x101b5fdau ? 64u : (a0) == 0x101b5fe1u ? 65u : (a0) == 0x101b5fe5u ? 66u : (a0) == 0x101b5fecu ? 67u : (a0) == 0x101b5ff0u ? 68u : (a0) == 0x101b5ffbu ? 69u : (a0) == 0x101b600cu ? 70u : (a0) == 0x101b6019u ? 71u : (a0) == 0x101b6021u ? 72u : (a0) == 0x101b6028u ? 73u : (a0) == 0x101b6039u ? 74u : (a0) == 0x101b6040u ? 75u : (a0) == 0x101b6044u ? 76u : (a0) == 0x101b605du ? 77u : (a0) == 0x101b606eu ? 78u : (a0) == 0x101b6075u ? 79u : (a0) == 0x101b6079u ? 80u : (a0) == 0x101b6084u ? 81u : (a0) == 0x101b6095u ? 82u : (a0) == 0x101b60a2u ? 83u : (a0) == 0x101b60aau ? 84u : (a0) == 0x101b60b3u ? 85u : (a0) == 0x101b60c4u ? 86u : (a0) == 0x101b60cbu ? 87u : (a0) == 0x101b60d3u ? 88u : (a0) == 0x101b60d8u ? 89u : (a0) == 0x101b60e0u ? 90u : (a0) == 0x101b60eau ? 91u : (a0) == 0x101b60f2u ? 92u : (a0) == 0x101b60fau ? 93u : (a0) == 0x101b6104u ? 94u : (a0) == 0x101b610eu ? 95u : (a0) == 0x101b6118u ? 96u : (a0) == 0x101b614cu ? 97u : (a0) == 0x101b6157u ? 98u : (a0) == 0x101b6164u ? 99u : (a0) == 0x101b616bu ? 100u : (a0) == 0x101b617cu ? 101u : (a0) == 0x101b6185u ? 102u : (a0) == 0x101b618cu ? 103u : (a0) == 0x101b6190u ? 104u : (a0) == 0x101b619bu ? 105u : (a0) == 0x101b61acu ? 106u : (a0) == 0x101b61b9u ? 107u : (a0) == 0x101b61bfu ? 108u : (a0) == 0x101b61cbu ? 109u : (a0) == 0x101b61d0u ? 110u : (a0) == 0x101b61d8u ? 111u : (a0) == 0x101b61e0u ? 112u : (a0) == 0x101b61eeu ? 113u : (a0) == 0x101b61f7u ? 114u : (a0) == 0x101b620bu ? 115u : (a0) == 0x101b6210u ? 116u : (a0) == 0x101b621eu ? 117u : (a0) == 0x101b6227u ? 118u : (a0) == 0x101b623bu ? 119u : (a0) == 0x101b6247u ? 120u : (a0) == 0x101b6250u ? 121u : (a0) == 0x101b625au ? 122u : (a0) == 0x101b626bu ? 123u : (a0) == 0x101b6272u ? 124u : (a0) == 0x101b6276u ? 125u : (a0) == 0x101b627du ? 126u : (a0) == 0x101b628eu ? 127u : (a0) == 0x101b6297u ? 128u : (a0) == 0x101b62a2u ? 129u : (a0) == 0x101b62aau ? 130u : (a0) == 0x101b62b1u ? 131u : (a0) == 0x101b62bbu ? 132u : (a0) == 0x101b62ccu ? 133u : (a0) == 0x101b62d3u ? 134u : (a0) == 0x101b62dbu ? 135u : (a0) == 0x101b62efu ? 136u : (a0) == 0x101b6303u ? 137u : (a0) == 0x101b630au ? 138u : (a0) == 0x101b6312u ? 139u : (a0) == 0x101b631bu ? 140u : (a0) == 0x101b6326u ? 141u : (a0) == 0x101b632cu ? 142u : (a0) == 0x101b6331u ? 143u : (a0) == 0x101b633bu ? 144u : (a0) == 0x101b634cu ? 145u : (a0) == 0x101b6351u ? 146u : (a0) == 0x101b6359u ? 147u : (a0) == 0x101b6360u ? 148u : (a0) == 0x101b6368u ? 149u : (a0) == 0x101b6370u ? 150u : (a0) == 0x101b6381u ? 151u : (a0) == 0x101b6388u ? 152u : (a0) == 0x101b6390u ? 153u : (a0) == 0x101b63a4u ? 154u : (a0) == 0x101b63b8u ? 155u : (a0) == 0x101b63c6u ? 156u : (a0) == 0x101b63d3u ? 157u : (a0) == 0x101b63dbu ? 158u : (a0) == 0x101b63e2u ? 159u : (a0) == 0x101b63e6u ? 160u : (a0) == 0x101b63f1u ? 161u : (a0) == 0x101b6402u ? 162u : (a0) == 0x101b641du ? 163u : (a0) == 0x101b6428u ? 164u : (a0) == 0x101b6445u ? 165u : (a0) == 0x101b644cu ? 166u : (a0) == 0x101b645du ? 167u : (a0) == 0x101b646au ? 168u : (a0) == 0x101b6471u ? 169u : (a0) == 0x101b6479u ? 170u : (a0) == 0x101b6484u ? 171u : (a0) == 0x101b6495u ? 172u : (a0) == 0x101b64a3u ? 173u : (a0) == 0x101b64b0u ? 174u : (a0) == 0x101b64b8u ? 175u : (a0) == 0x101b64bfu ? 176u : (a0) == 0x101b64c3u ? 177u : (a0) == 0x101b64ceu ? 178u : (a0) == 0x101b64dfu ? 179u : (a0) == 0x101b64fau ? 180u : (a0) == 0x101b6505u ? 181u : (a0) == 0x101b6522u ? 182u : (a0) == 0x101b6529u ? 183u : (a0) == 0x101b653au ? 184u : (a0) == 0x101b6547u ? 185u : (a0) == 0x101b654eu ? 186u : (a0) == 0x101b6556u ? 187u : (a0) == 0x101b6561u ? 188u : (a0) == 0x101b6572u ? 189u : (a0) == 0x101b657eu ? 190u : (a0) == 0x101b6589u ? 191u : (a0) == 0x101b6591u ? 192u : (a0) == 0x101b6598u ? 193u : (a0) == 0x101b659cu ? 194u : (a0) == 0x101b65c3u ? 195u : (a0) == 0x101b65dau ? 196u : (a0) == 0x101b65f1u ? 197u : (a0) == 0x101b65feu ? 198u : (a0) == 0x101b6605u ? 199u : (a0) == 0x101b660du ? 200u : (a0) == 0x101b6624u ? 201u : (a0) == 0x101b6632u ? 202u : (a0) == 0x101b663fu ? 203u : (a0) == 0x101b6647u ? 204u : (a0) == 0x101b664eu ? 205u : (a0) == 0x101b6652u ? 206u : (a0) == 0x101b6679u ? 207u : (a0) == 0x101b6696u ? 208u : (a0) == 0x101b66b3u ? 209u : (a0) == 0x101b66c0u ? 210u : (a0) == 0x101b66c7u ? 211u : (a0) == 0x101b66cfu ? 212u : (a0) == 0x101b66ecu ? 213u : (a0) == 0x101b66f3u ? 214u : (a0) == 0x101b6704u ? 215u : (a0) == 0x101b670bu ? 216u : (a0) == 0x101b671cu ? 217u : (a0) == 0x101b6723u ? 218u : (a0) == 0x101b6727u ? 219u : (a0) == 0x101b6732u ? 220u : (a0) == 0x101b6739u ? 221u : (a0) == 0x101b674au ? 222u : (a0) == 0x101b674cu ? 223u : (a0) == 0x101b6751u ? 224u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
