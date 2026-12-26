/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a2e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroController_onKeyDown_101a2e80.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "FsMacroContainer_onMacroProc_101a1cc0.h"
#include "FsMacroController__checkAndRunMacro_101a3500.h"
#include "FsMacroController__checkAndSetMacro_101a3550.h"
#include "FsMacroController_canUseMacro_101a33e0.h"
#include "ntGameTimeGet_101039e0.h"

void FsMacroController_onKeyDown(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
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
    *out_edx = in_edx;
    t1 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FsMacroContainer_onMacroProc(XI_CAST(unsigned char *, t1), 0u, 0u, 0u, 0u, in_edi, edx, 0u, 0u, 0u, 0u, in_zf, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t4;
    t5 = CTkInputCtrl_fn_10123a70(0x3eu, 0x89u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x89u, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((uint8_t)t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        goto L_101a2efc;
    }
    eax = t5;
    edx = t7;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t8 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
        goto L_101a2efc;
    }
    eax = t8;
    edx = t10;
    if (xi_ld8(self + (12)) == 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a2ee5;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
    xi_st8(self + (24), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_101a2ecb: ;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t42 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10376364u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st8(self + (12), (uint8_t)(1u));
    eax = t42;
    ecx = t43;
    edx = t44;
L_101a3024: ;
    *out_ebx = 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t60 = CTkInputCtrl_fn_10123a70(0x3eu, 0x76u, 4u, (*out_edx), (pnx_esp - 0x14u), 0x76u, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    if ((uint8_t)t60 == 0u)
    {
        eax = t60;
        ecx = t61;
        edx = t62;
        goto L_101a30a4;
    }
    eax = t60;
    edx = t62;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t63 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_ecx);
    t65 = (*out_edx);
    if ((uint8_t)t63 == 0u) goto L_101a32a1;
    eax = t63;
    ecx = t64;
    edx = t65;
    if (xi_ld8(self + (12)) != 1u)
    {
        if (xi_ld32(self + (16)) != 0u)
        {
            eax = xi_ld32(self + (16));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t68 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t69 = (*out_edx);
            if (t68 - xi_ld32(self + (16)) < 1u)
            {
                eax = t68 - xi_ld32(self + (16));
                edx = t69;
            }
            else
            {
                eax = t68 - xi_ld32(self + (16));
                edx = t69;
                xi_st8(self + (24), (uint8_t)(0u));
                xi_st8(self + (12), (uint8_t)(1u));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
                t70 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t71 = (*out_edx);
                *out_ebx = 1u;
                *out_edx = t71;
                t72 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10376364u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t73 = (*out_edx);
                eax = t72;
                edx = t73;
            }
        }
        else
        {
            eax = xi_ld32(self + (16));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t66 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t67 = (*out_edx);
            xi_st32(self + (16), (uint32_t)(t66));
            xi_st8(self + (13), (uint8_t)(1u));
            eax = t66;
            edx = t67;
        }
    }
L_101a3165: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t91 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_edx);
    if ((uint8_t)t91 != 0u)
    {
        eax = t91;
        edx = t92;
        *out_ebx = 1u;
        *out_esi = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
    t93 = (uint32_t)(uintptr_t)(FsMacroController__checkAndSetMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
        t94 = (*out_edx);
        if ((uint8_t)t93 == 0u)
        {
            eax = t93;
            edx = t94;
            if (xi_ld8(self + (12)) == 1u) goto L_101a3191;
            if (xi_ld8(self + (13)) != 1u) goto L_101a3211;
L_101a3191: ;
            *out_ebx = 1u;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
    t95 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x6cu, 9u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t96 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t96;
    t97 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x6du, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t98 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t98;
    t99 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x6eu, 1u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t100 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t100;
    t101 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x6fu, 2u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t102 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t102;
    t103 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x70u, 3u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t104 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t104;
    t105 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x71u, 4u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t106 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t106;
    t107 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x72u, 5u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t108 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t108;
    t109 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x73u, 6u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t110 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t110;
    t111 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x74u, 7u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t112 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t112;
    t113 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x75u, 8u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t114 = (*out_edx);
            eax = t113;
            edx = t114;
L_101a3211: ;
            if (xi_ld8(self + (12)) == 2u) goto L_101a3221;
            if (xi_ld8(self + (13)) != 2u) goto L_101a32a1;
L_101a3221: ;
            *out_ebx = 1u;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
    t115 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x62u, 9u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t116 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t116;
    t117 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x63u, 0u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t118 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t118;
    t119 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x64u, 1u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t120 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t120;
    t121 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x65u, 2u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t122 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t122;
    t123 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x66u, 3u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t124 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t124;
    t125 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x67u, 4u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t126 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t126;
    t127 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x68u, 5u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t128 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t128;
    t129 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x69u, 6u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t130 = (*out_edx);
            *out_ebx = 1u;
            *out_edx = t130;
    t131 = (uint32_t)(uintptr_t)(FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x6au, 7u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx)));
            t132 = (*out_edx);
            *out_ebx = 1u;
            FsMacroController__checkAndRunMacro((unsigned char *)(uintptr_t)(uintptr_t)(self), 0x6bu, 8u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
L_101a32a1: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_101a2ee5: ;
    xi_st8(self + (12), (uint8_t)(0u));
    xi_st8(self + (24), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
    goto L_101a3024;
L_101a2efc: ;
    *out_ebx = 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t16 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8au, 1u, (*out_edx), (pnx_esp - 0x14u), 0x8au, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_101a2f81;
    }
    eax = t16;
    edx = t18;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t19 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101a2f81;
    }
    eax = t19;
    edx = t21;
    if (xi_ld8(self + (12)) == 2u) goto L_101a2f65;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t22 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        goto L_101a2f5b;
    }
    eax = t22;
    edx = t24;
    xi_st8(self + (24), (uint8_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t25 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_101a2f40: ;
    *out_ebx = 1u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t57 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037633cu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t58 = (*out_ecx);
    t59 = (*out_edx);
    xi_st8(self + (12), (uint8_t)(2u));
    eax = t57;
    ecx = t58;
    edx = t59;
    goto L_101a3024;
L_101a2f5b: ;
    if (xi_ld8(self + (12)) != 2u) goto L_101a3024;
L_101a2f65: ;
    xi_st8(self + (12), (uint8_t)(0u));
    xi_st8(self + (24), (uint8_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t27 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
    goto L_101a3024;
L_101a2f81: ;
    *out_ebx = 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t30 = CTkInputCtrl_fn_10123a70(0x3eu, 0x89u, 4u, (*out_edx), (pnx_esp - 0x14u), 0x89u, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 == 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_101a2fcf;
    }
    eax = t30;
    edx = t32;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t33 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        eax = t33;
        ecx = t34;
        edx = t35;
        goto L_101a2fcf;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
    if (xi_ld8(self + (12)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a3024;
    }
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_101a2fbb;
    }
    eax = xi_ld32(self + (20));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t36 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t36));
    eax = t36;
    ecx = t37;
    edx = t38;
    goto L_101a3024;
L_101a2fbb: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t39 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (t39 - xi_ld32(self + (20)) < 1u)
    {
        eax = t39 - xi_ld32(self + (20));
        ecx = t40;
        edx = t41;
        goto L_101a3024;
    }
    eax = t39 - xi_ld32(self + (20));
    edx = t41;
    xi_st8(self + (24), (uint8_t)(1u));
    goto L_101a2ecb;
L_101a2fcf: ;
    *out_ebx = 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t45 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8au, 4u, (*out_edx), (pnx_esp - 0x14u), 0x8au, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = (*out_edx);
    if ((uint8_t)t45 == 0u)
    {
        eax = t45;
        ecx = t46;
        edx = t47;
        goto L_101a301d;
    }
    eax = t45;
    edx = t47;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t48 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        goto L_101a301d;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    if (xi_ld8(self + (12)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a3024;
    }
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        goto L_101a3009;
    }
    eax = xi_ld32(self + (20));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t51 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(self + (20), (uint32_t)(t51));
    eax = t51;
    ecx = t52;
    edx = t53;
    goto L_101a3024;
L_101a3009: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t54 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    if (t54 - xi_ld32(self + (20)) < 1u)
    {
        eax = t54 - xi_ld32(self + (20));
        ecx = t55;
        edx = t56;
        goto L_101a3024;
    }
    eax = t54 - xi_ld32(self + (20));
    edx = t56;
    xi_st8(self + (24), (uint8_t)(1u));
    goto L_101a2f40;
L_101a301d: ;
    xi_st32(self + (20), (uint32_t)(0u));
    goto L_101a3024;
L_101a30a4: ;
    *out_ebx = 1u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t74 = CTkInputCtrl_fn_10123a70(0x3eu, 0x77u, 4u, (*out_edx), (pnx_esp - 0x14u), 0x77u, 0xffffffffu, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t75 = (*out_edx);
    if ((uint8_t)t74 == 0u)
    {
        eax = t74;
        edx = t75;
        goto L_101a311d;
    }
    eax = t74;
    edx = t75;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    pnx_esp = pnx_sp0_src - 0x8u;
    t76 = FsMacroController_canUseMacro(eax, edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_ecx);
    t78 = (*out_edx);
    if ((uint8_t)t76 == 0u) goto L_101a32a1;
    eax = t76;
    ecx = t77;
    edx = t78;
    if (xi_ld8(self + (12)) != 2u)
    {
        if (xi_ld32(self + (16)) != 0u)
        {
            eax = xi_ld32(self + (16));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t81 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t82 = (*out_edx);
            if (t81 - xi_ld32(self + (16)) < 1u)
            {
                eax = t81 - xi_ld32(self + (16));
                edx = t82;
            }
            else
            {
                eax = t81 - xi_ld32(self + (16));
                edx = t82;
                xi_st8(self + (24), (uint8_t)(0u));
                xi_st8(self + (12), (uint8_t)(2u));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x8u;
                t83 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t84 = (*out_edx);
                *out_ebx = 1u;
                *out_edx = t84;
                t85 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x1037633cu, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t86 = (*out_edx);
                eax = t85;
                edx = t86;
            }
        }
        else
        {
            eax = xi_ld32(self + (16));
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x8u;
            t79 = (ntGameTimeGet((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t80 = (*out_edx);
            xi_st32(self + (16), (uint32_t)(t79));
            xi_st8(self + (13), (uint8_t)(2u));
            eax = t79;
            edx = t80;
        }
    }
    goto L_101a3165;
L_101a311d: ;
    if (xi_ld8(self + (12)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
        goto L_101a315a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (12));
    if (xi_ld8(self + (24)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
        goto L_101a315a;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (24));
    xi_st8(self + (12), (uint8_t)(0u));
    xi_st8(self + (13), (uint8_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t87 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10376364u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t88 = (*out_edx);
    *out_edx = t88;
    t89 = (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037633cu, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
    goto L_101a3165;
L_101a315a: ;
    xi_st8(self + (13), (uint8_t)(0u));
    xi_st32(self + (16), (uint32_t)(0u));
    goto L_101a3165;
}
