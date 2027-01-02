/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a2e80 */
#define XI_TYPED
#include "FsMacroController_onKeyDown_101a2e80.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsMacroContainer_onMacroProc_101a1cc0.h"
#include "FsMacroController__checkAndRunMacro_101a3500.h"
#include "FsMacroController__checkAndSetMacro_101a3550.h"
#include "FsMacroController_canUseMacro_101a33e0.h"
#include "ntGameTimeGet_101039e0.h"

void FsMacroController_onKeyDown(uintptr_t self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_101a2e80_v2 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uint32_t t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uint32_t t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uint32_t t131;
    uintptr_t t132;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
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
    uint32_t t68;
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
    uint32_t t81;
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
    uint32_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uint32_t t99;
    *out_edx = in_edx;
    t1 = ((struct o_101a2e80_0 *)self)->f_4;
    t2 = (XI_AT(-12) FsMacroContainer_onMacroProc((uintptr_t)t1, 0u, 0u, 0u, (uint32_t)(*out_ebx), reg_edi, (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t4;
    {
        l_18.f_0 = 0x3eu;
        t5 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, t2, (*out_ebx), (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101a2efc;
    }
    eax = t5;
    edx = t7;
    *out_ecx = self;
    t8 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101a2efc;
    }
    eax = t8;
    edx = t10;
    if (((struct o_101a2e80_0 *)self)->f_c == 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_c;
        goto L_101a2ee5;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_c;
    ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)1u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037633c), (*out_esi), out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101a2ecb:;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10376364), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)1u;
    eax = t42;
    ecx = t43;
    edx = t44;
L_101a3024:;
    *out_ebx = 1u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t60 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x76u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if (((uint8_t)t60) == 0u)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
        goto L_101a30a4;
    }
    eax = t60;
    edx = t62;
    *out_ecx = self;
    t63 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if (((uint8_t)t63) == 0u)
    {
        goto L_101a32a1;
    }
    eax = t63;
    ecx = t64;
    edx = t65;
    if (((struct o_101a2e80_0 *)self)->f_c != 1u)
    {
        if (((struct o_101a2e80_0 *)self)->f_10 != 0)
        {
            eax = ((struct o_101a2e80_0 *)self)->f_10;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t68 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t69 = (*out_edx);
            if ((t68 - (uint32_t)((struct o_101a2e80_0 *)self)->f_10) < 1u)
            {
                eax = t68 - (uint32_t)((struct o_101a2e80_0 *)self)->f_10;
                edx = t69;
            }
            else
            {
                eax = t68 - (uint32_t)((struct o_101a2e80_0 *)self)->f_10;
                edx = t69;
                ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)0u;
                ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)1u;
                *out_eax = eax;
                *out_edx = edx;
                t70 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037633c), (*out_esi), out_edx));
                t71 = (*out_edx);
                *out_ebx = 1u;
                *out_edx = t71;
                {
                    pnx_callee_eax = (*out_eax);
                    t72 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10376364), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t73 = (*out_edx);
                eax = t72;
                edx = t73;
            }
        }
        else
        {
            eax = ((struct o_101a2e80_0 *)self)->f_10;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t66 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t67 = (*out_edx);
            ((struct o_101a2e80_0 *)self)->f_10 = t66;
            ((struct o_101a2e80_0 *)self)->f_d = (uint8_t)1u;
            eax = t66;
            edx = t67;
        }
    }
L_101a3165:;
    t91 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t92 = (*out_edx);
    if (((uint8_t)t91) != 0u)
    {
        eax = t91;
        edx = t92;
        *out_ebx = 1u;
        *out_esi = self;
        *out_edx = edx;
        t93 = (XI_AT(-12) FsMacroController__checkAndSetMacro((struct o_1001af60_v5 *)self, eax, (*out_edx), out_ecx, out_edx));
        t94 = (*out_edx);
        if (((uint8_t)t93) == 0u)
        {
            eax = t93;
            edx = t94;
            if (((struct o_101a2e80_0 *)self)->f_c == 1u)
            {
                goto L_101a3191;
            }
            if (((struct o_101a2e80_0 *)self)->f_d != 1u)
            {
                goto L_101a3211;
            }
        L_101a3191:;
            *out_ebx = 1u;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            {
                l_c.f_0 = 0xau;
                t95 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x6cu, 9u, (*out_edx), out_edx));
            }
            t96 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t96;
            {
                l_c.f_0 = 1u;
                t97 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x6du, 0u, (*out_edx), out_edx));
            }
            t98 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t98;
            {
                l_c.f_0 = 2u;
                t99 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x6eu, 1u, (*out_edx), out_edx));
            }
            t100 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t100;
            {
                l_c.f_0 = 3u;
                t101 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x6fu, 2u, (*out_edx), out_edx));
            }
            t102 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t102;
            {
                l_c.f_0 = 4u;
                t103 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x70u, 3u, (*out_edx), out_edx));
            }
            t104 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t104;
            {
                l_c.f_0 = 5u;
                t105 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x71u, 4u, (*out_edx), out_edx));
            }
            t106 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t106;
            {
                l_c.f_0 = 6u;
                t107 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x72u, 5u, (*out_edx), out_edx));
            }
            t108 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t108;
            {
                l_c.f_0 = 7u;
                t109 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x73u, 6u, (*out_edx), out_edx));
            }
            t110 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t110;
            {
                l_c.f_0 = 8u;
                t111 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x74u, 7u, (*out_edx), out_edx));
            }
            t112 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t112;
            {
                l_c.f_0 = 9u;
                t113 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x75u, 8u, (*out_edx), out_edx));
            }
            t114 = (*out_edx);
            eax = t113;
            edx = t114;
        L_101a3211:;
            if (((struct o_101a2e80_0 *)self)->f_c == 2u)
            {
                goto L_101a3221;
            }
            if (((struct o_101a2e80_0 *)self)->f_d != 2u)
            {
                goto L_101a32a1;
            }
        L_101a3221:;
            *out_ebx = 1u;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            {
                l_c.f_0 = 0xau;
                t115 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x62u, 9u, (*out_edx), out_edx));
            }
            t116 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t116;
            {
                l_c.f_0 = 1u;
                t117 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x63u, 0u, (*out_edx), out_edx));
            }
            t118 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t118;
            {
                l_c.f_0 = 2u;
                t119 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x64u, 1u, (*out_edx), out_edx));
            }
            t120 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t120;
            {
                l_c.f_0 = 3u;
                t121 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x65u, 2u, (*out_edx), out_edx));
            }
            t122 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t122;
            {
                l_c.f_0 = 4u;
                t123 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x66u, 3u, (*out_edx), out_edx));
            }
            t124 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t124;
            {
                l_c.f_0 = 5u;
                t125 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x67u, 4u, (*out_edx), out_edx));
            }
            t126 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t126;
            {
                l_c.f_0 = 6u;
                t127 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x68u, 5u, (*out_edx), out_edx));
            }
            t128 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t128;
            {
                l_c.f_0 = 7u;
                t129 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x69u, 6u, (*out_edx), out_edx));
            }
            t130 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t130;
            {
                l_c.f_0 = 8u;
                t131 = (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x6au, 7u, (*out_edx), out_edx));
            }
            t132 = (*out_edx);
            *out_ebx = 1u;
            {
                l_c.f_0 = 9u;
                (XI_AT(-24) FsMacroController__checkAndRunMacro(self, 0x6bu, 8u, (*out_edx), out_edx));
            }
        }
    }
L_101a32a1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_101a2ee5:;
    ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)0u;
    ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)0u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t13 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10376364), (*out_esi), out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_101a3024;
L_101a2efc:;
    *out_ebx = 1u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t16 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(1u, eax, (*out_ebx), (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101a2f81;
    }
    eax = t16;
    edx = t18;
    *out_ecx = self;
    t19 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101a2f81;
    }
    eax = t19;
    edx = t21;
    if (((struct o_101a2e80_0 *)self)->f_c == 2u)
    {
        goto L_101a2f65;
    }
    *out_ecx = self;
    t22 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_101a2f5b;
    }
    eax = t22;
    edx = t24;
    ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)1u;
    *out_eax = eax;
    *out_edx = edx;
    t25 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10376364), (*out_esi), out_edx));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_101a2f40:;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t57 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037633c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t58 = (*out_ecx);
    t59 = (*out_edx);
    ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)2u;
    eax = t57;
    ecx = t58;
    edx = t59;
    goto L_101a3024;
L_101a2f5b:;
    if (((struct o_101a2e80_0 *)self)->f_c != 2u)
    {
        goto L_101a3024;
    }
L_101a2f65:;
    ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)0u;
    ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    t27 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037633c), (*out_esi), out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_101a3024;
L_101a2f81:;
    *out_ebx = 1u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t30 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x89u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_101a2fcf;
    }
    eax = t30;
    edx = t32;
    *out_ecx = self;
    t33 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_101a2fcf;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
    if (((struct o_101a2e80_0 *)self)->f_c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_c;
        goto L_101a3024;
    }
    if (((struct o_101a2e80_0 *)self)->f_14 != 0)
    {
        eax = ((struct o_101a2e80_0 *)self)->f_14;
        goto L_101a2fbb;
    }
    eax = ((struct o_101a2e80_0 *)self)->f_14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t36 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    ((struct o_101a2e80_0 *)self)->f_14 = t36;
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_101a3024;
L_101a2fbb:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t39 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (((uint32_t)t39 - (uint32_t)((struct o_101a2e80_0 *)self)->f_14) < 1u)
    {
        eax = (uint32_t)t39 - (uint32_t)((struct o_101a2e80_0 *)self)->f_14;
        ecx = t40;
        edx = t41;
        goto L_101a3024;
    }
    eax = (uint32_t)t39 - (uint32_t)((struct o_101a2e80_0 *)self)->f_14;
    edx = t41;
    ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)1u;
    goto L_101a2ecb;
L_101a2fcf:;
    *out_ebx = 1u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t45 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x8au, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if (((uint8_t)t45) == 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        goto L_101a301d;
    }
    eax = t45;
    edx = t47;
    *out_ecx = self;
    t48 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (((uint8_t)t48) == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        goto L_101a301d;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    if (((struct o_101a2e80_0 *)self)->f_c != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_c;
        goto L_101a3024;
    }
    if (((struct o_101a2e80_0 *)self)->f_14 != 0)
    {
        eax = ((struct o_101a2e80_0 *)self)->f_14;
        goto L_101a3009;
    }
    eax = ((struct o_101a2e80_0 *)self)->f_14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t51 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    ((struct o_101a2e80_0 *)self)->f_14 = t51;
    eax = t51;
    ecx = t52;
    edx = t53;
    goto L_101a3024;
L_101a3009:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t54 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (((uint32_t)t54 - (uint32_t)((struct o_101a2e80_0 *)self)->f_14) < 1u)
    {
        eax = (uint32_t)t54 - (uint32_t)((struct o_101a2e80_0 *)self)->f_14;
        ecx = t55;
        edx = t56;
        goto L_101a3024;
    }
    eax = (uint32_t)t54 - (uint32_t)((struct o_101a2e80_0 *)self)->f_14;
    edx = t56;
    ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)1u;
    goto L_101a2f40;
L_101a301d:;
    ((struct o_101a2e80_0 *)self)->f_14 = 0u;
    goto L_101a3024;
L_101a30a4:;
    *out_ebx = 1u;
    *out_edx = edx;
    {
        l_18.f_0 = 0x3eu;
        t74 = (XI_AT(-28) CTkInputCtrl_fn_10123a70(4u, eax, (*out_ebx), (*out_edx), 0x77u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
    }
    t75 = (*out_edx);
    if (((uint8_t)t74) == 0u)
    {
        eax = t74;
        edx = t75;
        goto L_101a311d;
    }
    eax = t74;
    edx = t75;
    *out_ecx = self;
    t76 = FsMacroController_canUseMacro(eax, edx, out_ecx, out_edx);
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if (((uint8_t)t76) == 0u)
    {
        goto L_101a32a1;
    }
    eax = t76;
    ecx = t77;
    edx = t78;
    if (((struct o_101a2e80_0 *)self)->f_c != 2u)
    {
        if (((struct o_101a2e80_0 *)self)->f_10 != 0)
        {
            eax = ((struct o_101a2e80_0 *)self)->f_10;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t81 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
            }
            t82 = (*out_edx);
            if ((t81 - (uint32_t)((struct o_101a2e80_0 *)self)->f_10) < 1u)
            {
                eax = t81 - (uint32_t)((struct o_101a2e80_0 *)self)->f_10;
                edx = t82;
            }
            else
            {
                eax = t81 - (uint32_t)((struct o_101a2e80_0 *)self)->f_10;
                edx = t82;
                ((struct o_101a2e80_0 *)self)->f_18 = (uint8_t)0u;
                ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)2u;
                *out_eax = eax;
                *out_edx = edx;
                t83 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10376364), (*out_esi), out_edx));
                t84 = (*out_edx);
                *out_ebx = 1u;
                *out_edx = t84;
                {
                    pnx_callee_eax = (*out_eax);
                    t85 = (XI_AT(-24) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_1037633c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t86 = (*out_edx);
                eax = t85;
                edx = t86;
            }
        }
        else
        {
            eax = ((struct o_101a2e80_0 *)self)->f_10;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t79 = ((XI_AT(-12) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t80 = (*out_edx);
            ((struct o_101a2e80_0 *)self)->f_10 = t79;
            ((struct o_101a2e80_0 *)self)->f_d = (uint8_t)2u;
            eax = t79;
            edx = t80;
        }
    }
    goto L_101a3165;
L_101a311d:;
    if (((struct o_101a2e80_0 *)self)->f_c == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_c;
        goto L_101a315a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_c;
    if (((struct o_101a2e80_0 *)self)->f_18 != 0u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_18;
        goto L_101a315a;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_101a2e80_0 *)self)->f_18;
    ((struct o_101a2e80_0 *)self)->f_c = (uint8_t)0u;
    ((struct o_101a2e80_0 *)self)->f_d = (uint8_t)0u;
    ((struct o_101a2e80_0 *)self)->f_10 = 0u;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t87 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_10376364), (*out_esi), out_edx));
    t88 = (*out_edx);
    *out_edx = t88;
    t89 = (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037633c), (*out_esi), out_edx));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
    goto L_101a3165;
L_101a315a:;
    ((struct o_101a2e80_0 *)self)->f_d = (uint8_t)0u;
    ((struct o_101a2e80_0 *)self)->f_10 = 0u;
    goto L_101a3165;
    return;
}

#undef l_18
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroController_onKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) FsMacroController_onKeyDown((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
