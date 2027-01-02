/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b1800 */
#define XI_TYPED
#include "FsPs2TextInput_onSoftKeyEvent_101b1800.h"
#include "FsPhraseConstructor_clearCompletionBuffer_101acf90.h"
#include "FsPhraseConstructor_resetResolving_101abe50.h"
#include "FsPs2TextInput_FsPs2TextInput_process_key_input_101b20e0.h"
#include "FsPs2TextInput__handleKeyboardInputs_101b00b0.h"
#include "FsPs2TextInput__insertSJIS_101b1570.h"
#include "FsPs2TextInput__onChar_101b1550.h"
#include "FsPs2TextInput_fn_101b5c80_101b5c80.h"
#include "FsTextInput_onFinish_101b6e40.h"
#include "YmSePlayBeep_10037c50.h"
#include "config_get_value_10193850.h"

uintptr_t FsPs2TextInput_onSoftKeyEvent(uint32_t pnx_entry, struct o_101b1800_1 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct x_YmKeyFrame *machine_edi, struct o_101b1800_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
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
    uint32_t t129;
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
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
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
    uintptr_t t43;
    uintptr_t t44;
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
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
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
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1813;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b181c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1824;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1838;
        case 5:
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1848;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b184f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b185e;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1873;
        case 9:
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1882;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1888;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b188c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b189b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18a2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18aa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18b2;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18b6;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18bb;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18ca;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18d4;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18e5;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b18f4;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1900;
        case 23:
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1905;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b190b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b190f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b191f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1926;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b192e;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1936;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b193a;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b193f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b194e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1958;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1967;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1973;
        case 36:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1978;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1981;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1989;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1991;
        case 40:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1996;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19a6;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19af;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19bc;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19c3;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19ca;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19d3;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19dc;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19e1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b19f1;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a02;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a07;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a10;
        case 53:
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a20;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a27;
        case 55:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a39;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a48;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a58;
        case 58:
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a62;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a6e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a73;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a83;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a8a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1a92;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1aa1;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1aa6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1ab6;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1abf;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1ac8;
        case 69:
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1ad7;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1ade;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1ae3;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1af2;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b03;
        case 74:
            ecx = (*out_ecx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b12;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b18;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b1c;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b2b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b32;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b3a;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b42;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b46;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b4b;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b5a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b64;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b73;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b84;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b8b;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b93;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1b9b;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1ba4;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1bad;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1bb2;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1bb4;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = (uintptr_t)machine_edi;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101b1bc4;
        default:
            break;
    }
    t1 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = g_103d3c64;
    *out_edx = in_edx;
    t2 = g_103d3c64;
    t3 = XI_CALL_AT(-12, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101b1813:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (FsPs2TextInput_fn_101b5c80((struct o_10122e30_v349 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t6 = (*out_ecx);
    ecx = t6;
    edi = eax;
    eax = t5;
E_101b181c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_101b1bb4;
    }
E_101b1824:;
    self->f_ef22 = (uint8_t)((uint8_t)eax);
    if (self->f_f10c != 0)
    {
        eax = self->f_f10c;
        goto L_101b1a07;
    }
E_101b1838:;
    if (((uint32_t)arg1 - 2u) > 9u)
    {
        goto L_101b1bb4;
    }
E_101b1848:;
    switch ((uint32_t)arg1 - 2u)
    {
        case 1:
            goto L_101b184f;
        case 3:
            goto L_101b1882;
        case 4:
            goto L_101b1905;
        case 5:
            goto L_101b1978;
        case 6:
            goto L_101b1996;
        case 9:
            goto L_101b19e1;
        case 0:
            ;
        case 10:
            goto L_101b1a73;
        case 2:
            goto L_101b1aa6;
        case 7:
            ;
        case 8:
            goto L_101b1bb4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b184f:;
E_101b184f:;
    t77 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t77, (uintptr_t)edi);
E_101b185e:;
    *out_eax = arg2;
    t78 = (XI_AT(-32) FsPs2TextInput__handleKeyboardInputs(0u, (struct o_101b00b0_1 *)self, 0u, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (struct o_101b00b0_1 *)(*out_esi), 0u, arg2, arg3, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t78;
E_101b1873:;
    t79 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    ecx = g_103d3c64;
    edx = t79;
    loc_10 = t79;
L_101b1bad:;
E_101b1bad:;
    *out_eax = eax;
    *out_ecx = ecx;
    t136 = XI_CALL_AT(-12, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)loc_10);
    t137 = (*out_ecx);
    eax = t136;
    ecx = t137;
E_101b1bb2:;
    edi = eax;
L_101b1bb4:;
E_101b1bb4:;
    t145 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = t145;
    *out_edx = g_103d3c64;
    t146 = g_103d3c64;
    t147 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t145, (uintptr_t)edi);
    t148 = (*out_edx);
    eax = t147;
    edx = t148;
E_101b1bc4:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_101b1882:;
E_101b1882:;
    *out_eax = (uint32_t)arg1 - 2u;
    *out_edx = arg1;
    t52 = XI_CALL_AT(-12, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t53 = (*out_edx);
    eax = t52;
    edx = t53;
E_101b1888:;
    if (eax != 0)
    {
    E_101b188c:;
        t54 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = g_103d3c64;
        t55 = g_103d3c64;
        t56 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t54, (uintptr_t)edi);
        eax = t56;
    E_101b189b:;
        *out_eax = eax;
        *out_edx = self->a_0[0].f_0_4;
        t57 = self->a_0[0].f_0_4;
        t58 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t57)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t59 = (*out_edx);
        eax = t58;
        edx = t59;
    E_101b18a2:;
        *out_eax = self->a_0[0].f_0_4;
        *out_edx = edx;
        t60 = self->a_0[0].f_0_4;
        t61 = XI_CALL_AT(-16, (uintptr_t)((struct o_101b1800_t32 *)t60)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t62 = (*out_edx);
        edx = t62;
        loc_10 = eax;
        eax = t61;
    E_101b18aa:;
        *out_eax = eax;
        *out_edx = edx;
        t63 = XI_CALL_AT(-12, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)loc_10);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        eax = t63;
        ecx = t64;
        edx = t65;
    E_101b18b2:;
        if (((int32_t)eax) < 0)
        {
        E_101b18b6:;
            *out_eax = eax;
            t66 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t66;
        }
    E_101b18bb:;
        t67 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = eax;
        *out_ecx = g_103d3c64;
        *out_edx = t67;
        t68 = g_103d3c64;
        t69 = XI_CALL_AT(-12, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t67);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    E_101b18ca:;
        *out_edx = edx;
        XI_CALL_AT(-12, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)0u);
        t72 = (*out_edx);
        edx = t72;
        edi = eax;
    E_101b18d4:;
        self->f_f120 = (uint8_t)0u;
        self->f_f2f0 = 0u;
    }
E_101b18e5:;
    t73 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = g_103d3c64;
    t74 = g_103d3c64;
    t75 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t73, (uintptr_t)edi);
    eax = t75;
E_101b18f4:;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) FsPs2TextInput__onChar(arg2, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t76 = (*out_edx);
    edx = t76;
E_101b1900:;
L_101b1ba4:;
E_101b1ba4:;
    t127 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    eax = g_103d3c64;
    ecx = t127;
    loc_10 = t127;
    goto L_101b1bad;
L_101b1905:;
E_101b1905:;
    *out_eax = (uint32_t)arg1 - 2u;
    *out_ecx = ecx;
    *out_edx = arg1;
    t27 = XI_CALL_AT(-12, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_101b190b:;
    if (eax == 0)
    {
    E_101b190f:;
        t30 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = t30;
        t31 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t30, (uintptr_t)edi);
        eax = t31;
    E_101b191f:;
        *out_eax = eax;
        *out_edx = self->a_0[0].f_0_4;
        t32 = self->a_0[0].f_0_4;
        t33 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t32)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    E_101b1926:;
        *out_eax = self->a_0[0].f_0_4;
        *out_edx = edx;
        t35 = self->a_0[0].f_0_4;
        t36 = XI_CALL_AT(-16, (uintptr_t)((struct o_101b1800_t32 *)t35)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t37 = (*out_edx);
        edx = t37;
        loc_10 = eax;
        eax = t36;
    E_101b192e:;
        *out_eax = eax;
        *out_edx = edx;
        t38 = XI_CALL_AT(-12, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)loc_10);
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
    E_101b1936:;
        if (((int32_t)eax) < 0)
        {
        E_101b193a:;
            *out_eax = eax;
            t41 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t41;
        }
    E_101b193f:;
        t42 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = eax;
        *out_ecx = g_103d3c64;
        *out_edx = t42;
        t43 = g_103d3c64;
        t44 = XI_CALL_AT(-12, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t42);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
    E_101b194e:;
        *out_edx = edx;
        XI_CALL_AT(-12, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)1u);
        t47 = (*out_edx);
        edx = t47;
        edi = eax;
    }
E_101b1958:;
    t48 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = g_103d3c64;
    t49 = g_103d3c64;
    t50 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t48, (uintptr_t)edi);
    eax = t50;
E_101b1967:;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-20) FsPs2TextInput__insertSJIS(0u, (struct o_101b1570_1 *)self, 0u, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (struct o_101b1570_1 *)(*out_edi), (struct x_YmKeyFrame *)(*out_esi), arg2, (uint32_t)arg2 >> 8, (uint32_t)arg2 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t51 = (*out_edx);
    edx = t51;
E_101b1973:;
    goto L_101b1ba4;
L_101b1978:;
E_101b1978:;
    *out_eax = (uint32_t)arg1 - 2u;
    *out_edx = self->a_0[0].f_0_4;
    t138 = self->a_0[0].f_0_4;
    t139 = XI_CALL_AT(-16, (uintptr_t)((struct o_101b1800_t32 *)t138)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t140 = (*out_edx);
    eax = t139;
    edx = t140;
E_101b1981:;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t141 = self->a_0[0].f_0_4;
    t142 = XI_CALL_AT(-20, (uintptr_t)((struct o_101b1800_t32 *)t141)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t143 = (*out_edx);
    edx = t143;
    loc_14 = eax;
    eax = t142;
E_101b1989:;
    ((XI_AT(-28) FsTextInput_onFinish((struct o_101b6e40_0 *)self, eax, loc_14, 1u, eax, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t144 = (*out_ecx);
    ecx = t144;
E_101b1991:;
    goto L_101b1bb4;
L_101b1996:;
E_101b1996:;
    t11 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_edx = t11;
    XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t11, (uintptr_t)edi);
    t12 = (*out_edx);
    edx = t12;
E_101b19a6:;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t13 = self->a_0[0].f_0_4;
    t14 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t13)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_101b19af:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t16 = (FsPhraseConstructor_resetResolving((struct o_101abe50_0 *)(&self->a_7e30[0]), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101b19bc:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t18 = (FsPhraseConstructor_clearCompletionBuffer((struct o_101acf90_0 *)(&self->a_7e30[0]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t18;
E_101b19c3:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t19 = self->a_0[0].f_0_4;
    t20 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t19)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_101b19ca:;
    *out_edx = edx;
    t23 = self->a_0[0].f_0_4;
    {
        pnx_callee_eax = eax;
        t24 = (config_get_value(3u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
    edi = t23;
E_101b19d3:;
    *out_edx = edx;
    XI_CALL_AT(-12, (uintptr_t)((struct o_100035b0_v27 *)edi)->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)eax);
    t26 = (*out_edx);
    edx = t26;
E_101b19dc:;
    goto L_101b1ba4;
L_101b19e1:;
E_101b19e1:;
    t8 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = t8;
    t9 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t8, (uintptr_t)edi);
    eax = t9;
E_101b19f1:;
    ((XI_AT(-24) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)self, in_cf, in_df, eax, (*out_ebp), reg_ebx, (*out_edi), arg2, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), arg2, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t10 = (*out_edx);
    edx = t10;
E_101b1a02:;
    goto L_101b1ba4;
L_101b1a07:;
E_101b1a07:;
    if (eax != 1u)
    {
        goto L_101b1bb4;
    }
E_101b1a10:;
    if (((uint32_t)arg1 - 2u) > 9u)
    {
        goto L_101b1bb4;
    }
E_101b1a20:;
    switch ((uint32_t)arg1 - 2u)
    {
        case 5:
            goto L_101b1978;
        case 1:
            goto L_101b1a27;
        case 3:
            goto L_101b1a62;
        case 0:
            goto L_101b1a73;
        case 2:
            goto L_101b1aa6;
        case 6:
            goto L_101b1ad7;
        case 9:
            goto L_101b1ae3;
        case 4:
            goto L_101b1b12;
        case 7:
            ;
        case 8:
            goto L_101b1bb4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b1a27:;
E_101b1a27:;
    if (((uint32_t)arg2 - 1u) > 0xcfu)
    {
        goto L_101b1bb4;
    }
E_101b1a39:;
    t129 = g_101b1c1c[g_101b1c23[(int32_t)((uint32_t)arg2)]];
    ecx = g_101b1c23[(int32_t)((uint32_t)arg2)];
    switch (t129 - 0)
    {
        case 0x101b1a48u:
            goto L_101b1a48;
        case 0x101b1bb4u:
            goto L_101b1bb4;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_101b1a48:;
E_101b1a48:;
    t130 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = t130;
    *out_edx = g_103d3c64;
    t131 = g_103d3c64;
    t132 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t130, (uintptr_t)edi);
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_101b1a58:;
    loc_14 = arg3;
L_101b1abf:;
E_101b1abf:;
    (XI_AT(-32) FsPs2TextInput__handleKeyboardInputs(0u, (struct o_101b00b0_1 *)self, 0u, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (struct o_101b00b0_1 *)(*out_esi), 0u, arg2, loc_14, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t134 = (*out_ecx);
    ecx = t134;
E_101b1ac8:;
    t135 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    eax = t135;
    edx = g_103d3c64;
    loc_10 = t135;
    goto L_101b1bad;
L_101b1a62:;
E_101b1a62:;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        ((XI_AT(-20) FsPs2TextInput__onChar(arg2, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t128 = (*out_ecx);
    ecx = t128;
E_101b1a6e:;
    goto L_101b1bb4;
L_101b1a73:;
E_101b1a73:;
    t121 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = t121;
    t122 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t121, (uintptr_t)edi);
    eax = t122;
E_101b1a83:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t123 = self->a_0[0].f_0_4;
    t124 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t123)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t125 = (*out_edx);
    eax = t124;
    edx = t125;
E_101b1a8a:;
    if (((uint8_t)eax) != 0u)
    {
    E_101b1a92:;
        *out_edx = edx;
        (XI_AT(-32) FsPs2TextInput__handleKeyboardInputs(0u, (struct o_101b00b0_1 *)self, 0u, in_cf, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (struct o_101b00b0_1 *)(*out_esi), 0u, 0x1cu, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t126 = (*out_edx);
        edx = t126;
    E_101b1aa1:;
    }
    goto L_101b1ba4;
L_101b1aa6:;
E_101b1aa6:;
    t117 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    *out_eax = t117;
    *out_edx = g_103d3c64;
    t118 = g_103d3c64;
    t119 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t117, (uintptr_t)edi);
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_101b1ab6:;
    loc_14 = 1u;
    goto L_101b1abf;
L_101b1ad7:;
E_101b1ad7:;
    XI_CALL_AT(-12, (uintptr_t)((struct o_101b5d10_v2674 *)self->a_0[0].f_0_4)->f_54, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t116 = (*out_ecx);
    ecx = t116;
E_101b1ade:;
    goto L_101b1bb4;
L_101b1ae3:;
E_101b1ae3:;
    t113 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t113, (uintptr_t)edi);
E_101b1af2:;
    t114 = ((XI_AT(-24) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)self, in_cf, in_df, arg2, (*out_ebp), reg_ebx, (*out_edi), arg3, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), arg2, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t114;
E_101b1b03:;
    t115 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    ecx = g_103d3c64;
    edx = t115;
    loc_10 = t115;
    goto L_101b1bad;
L_101b1b12:;
E_101b1b12:;
    *out_eax = (uint32_t)arg1 - 2u;
    *out_edx = arg1;
    t81 = XI_CALL_AT(-12, (uintptr_t)c_102bc87c, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_101b1b18:;
    if (eax == 0)
    {
    E_101b1b1c:;
        t83 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = g_103d3c64;
        t84 = g_103d3c64;
        t85 = XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t83, (uintptr_t)edi);
        eax = t85;
    E_101b1b2b:;
        *out_eax = eax;
        *out_edx = self->a_0[0].f_0_4;
        t86 = self->a_0[0].f_0_4;
        t87 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t86)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t88 = (*out_edx);
        eax = t87;
        edx = t88;
    E_101b1b32:;
        *out_eax = self->a_0[0].f_0_4;
        *out_edx = edx;
        t89 = self->a_0[0].f_0_4;
        t90 = XI_CALL_AT(-16, (uintptr_t)((struct o_101b1800_t32 *)t89)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
        t91 = (*out_edx);
        edx = t91;
        loc_10 = eax;
        eax = t90;
    E_101b1b3a:;
        *out_eax = eax;
        *out_edx = edx;
        t92 = XI_CALL_AT(-12, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)loc_10);
        t93 = (*out_ecx);
        t94 = (*out_edx);
        eax = t92;
        ecx = t93;
        edx = t94;
    E_101b1b42:;
        if (((int32_t)eax) < 0)
        {
        E_101b1b46:;
            *out_eax = eax;
            t95 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
            eax = t95;
        }
    E_101b1b4b:;
        t96 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
        *out_eax = eax;
        *out_ecx = g_103d3c64;
        *out_edx = t96;
        t97 = g_103d3c64;
        t98 = XI_CALL_AT(-12, (uintptr_t)c_101aff50, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t96);
        t99 = (*out_ecx);
        t100 = (*out_edx);
        eax = t98;
        ecx = t99;
        edx = t100;
    E_101b1b5a:;
        *out_edx = edx;
        XI_CALL_AT(-12, (uintptr_t)c_102bc876, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)1u);
        t101 = (*out_edx);
        edx = t101;
        edi = eax;
    }
E_101b1b64:;
    t102 = ((struct o_10016300_v3 *)g_103d3c64)->f_18;
    XI_CALL_AT(-12, (uintptr_t)c_101aff60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t102, (uintptr_t)edi);
E_101b1b73:;
    t103 = ((XI_AT(-24) FsPs2TextInput_FsPs2TextInput_process_key_input(0u, (uintptr_t)self, in_cf, in_df, arg2, (*out_ebp), reg_ebx, (*out_edi), arg3, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), arg2, arg3, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t103;
E_101b1b84:;
    *out_eax = eax;
    *out_edx = self->a_0[0].f_0_4;
    t104 = self->a_0[0].f_0_4;
    t105 = XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t104)->f_68, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
E_101b1b8b:;
    *out_eax = self->a_0[0].f_0_4;
    *out_edx = edx;
    t107 = self->a_0[0].f_0_4;
    t108 = XI_CALL_AT(-16, (uintptr_t)((struct o_101b1800_t32 *)t107)->f_64, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t109 = (*out_edx);
    edx = t109;
    loc_10 = eax;
    eax = t108;
E_101b1b93:;
    *out_eax = eax;
    t110 = XI_CALL_AT(-12, (uintptr_t)c_101b6c00, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)eax, (uintptr_t)loc_10);
    eax = t110;
E_101b1b9b:;
    *out_edx = self->a_0[0].f_0_4;
    t111 = self->a_0[0].f_0_4;
    XI_CALL_AT(-12, (uintptr_t)((struct o_101b1800_t32 *)t111)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)0u);
    t112 = (*out_edx);
    edx = t112;
    goto L_101b1ba4;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsPs2TextInput_onSoftKeyEvent(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a18) FsPs2TextInput_onSoftKeyEvent(((a0) == 0x101b1813u ? 1u : (a0) == 0x101b181cu ? 2u : (a0) == 0x101b1824u ? 3u : (a0) == 0x101b1838u ? 4u : (a0) == 0x101b1848u ? 5u : (a0) == 0x101b184fu ? 6u : (a0) == 0x101b185eu ? 7u : (a0) == 0x101b1873u ? 8u : (a0) == 0x101b1882u ? 9u : (a0) == 0x101b1888u ? 10u : (a0) == 0x101b188cu ? 11u : (a0) == 0x101b189bu ? 12u : (a0) == 0x101b18a2u ? 13u : (a0) == 0x101b18aau ? 14u : (a0) == 0x101b18b2u ? 15u : (a0) == 0x101b18b6u ? 16u : (a0) == 0x101b18bbu ? 17u : (a0) == 0x101b18cau ? 18u : (a0) == 0x101b18d4u ? 19u : (a0) == 0x101b18e5u ? 20u : (a0) == 0x101b18f4u ? 21u : (a0) == 0x101b1900u ? 22u : (a0) == 0x101b1905u ? 23u : (a0) == 0x101b190bu ? 24u : (a0) == 0x101b190fu ? 25u : (a0) == 0x101b191fu ? 26u : (a0) == 0x101b1926u ? 27u : (a0) == 0x101b192eu ? 28u : (a0) == 0x101b1936u ? 29u : (a0) == 0x101b193au ? 30u : (a0) == 0x101b193fu ? 31u : (a0) == 0x101b194eu ? 32u : (a0) == 0x101b1958u ? 33u : (a0) == 0x101b1967u ? 34u : (a0) == 0x101b1973u ? 35u : (a0) == 0x101b1978u ? 36u : (a0) == 0x101b1981u ? 37u : (a0) == 0x101b1989u ? 38u : (a0) == 0x101b1991u ? 39u : (a0) == 0x101b1996u ? 40u : (a0) == 0x101b19a6u ? 41u : (a0) == 0x101b19afu ? 42u : (a0) == 0x101b19bcu ? 43u : (a0) == 0x101b19c3u ? 44u : (a0) == 0x101b19cau ? 45u : (a0) == 0x101b19d3u ? 46u : (a0) == 0x101b19dcu ? 47u : (a0) == 0x101b19e1u ? 48u : (a0) == 0x101b19f1u ? 49u : (a0) == 0x101b1a02u ? 50u : (a0) == 0x101b1a07u ? 51u : (a0) == 0x101b1a10u ? 52u : (a0) == 0x101b1a20u ? 53u : (a0) == 0x101b1a27u ? 54u : (a0) == 0x101b1a39u ? 55u : (a0) == 0x101b1a48u ? 56u : (a0) == 0x101b1a58u ? 57u : (a0) == 0x101b1a62u ? 58u : (a0) == 0x101b1a6eu ? 59u : (a0) == 0x101b1a73u ? 60u : (a0) == 0x101b1a83u ? 61u : (a0) == 0x101b1a8au ? 62u : (a0) == 0x101b1a92u ? 63u : (a0) == 0x101b1aa1u ? 64u : (a0) == 0x101b1aa6u ? 65u : (a0) == 0x101b1ab6u ? 66u : (a0) == 0x101b1abfu ? 67u : (a0) == 0x101b1ac8u ? 68u : (a0) == 0x101b1ad7u ? 69u : (a0) == 0x101b1adeu ? 70u : (a0) == 0x101b1ae3u ? 71u : (a0) == 0x101b1af2u ? 72u : (a0) == 0x101b1b03u ? 73u : (a0) == 0x101b1b12u ? 74u : (a0) == 0x101b1b18u ? 75u : (a0) == 0x101b1b1cu ? 76u : (a0) == 0x101b1b2bu ? 77u : (a0) == 0x101b1b32u ? 78u : (a0) == 0x101b1b3au ? 79u : (a0) == 0x101b1b42u ? 80u : (a0) == 0x101b1b46u ? 81u : (a0) == 0x101b1b4bu ? 82u : (a0) == 0x101b1b5au ? 83u : (a0) == 0x101b1b64u ? 84u : (a0) == 0x101b1b73u ? 85u : (a0) == 0x101b1b84u ? 86u : (a0) == 0x101b1b8bu ? 87u : (a0) == 0x101b1b93u ? 88u : (a0) == 0x101b1b9bu ? 89u : (a0) == 0x101b1ba4u ? 90u : (a0) == 0x101b1badu ? 91u : (a0) == 0x101b1bb2u ? 92u : (a0) == 0x101b1bb4u ? 93u : (a0) == 0x101b1bc4u ? 94u : 0u), (struct o_101b1800_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (struct x_YmKeyFrame *)(uintptr_t)(a16), (struct o_101b1800_1 *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
