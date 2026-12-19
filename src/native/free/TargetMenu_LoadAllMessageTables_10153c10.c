/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadAllMessageTables_10153c10.h"
#include "Scene_GetTableValue_1025b580.h"
#include "StringPageLoad_10152ff0.h"
#include "TargetMenu_LoadMessageBlocksSetA_10153af0.h"
#include "TargetMenu_LoadMessageBlocksSetB_10153b30.h"
#include "TargetMenu_LoadStringTable_10153ef0.h"
#include "TargetMenu_load_string_tables_group_10153b70.h"

uint32_t TargetMenu_LoadAllMessageTables(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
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
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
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
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((TargetMenu_load_string_tables_group((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_10153c1e;
    }
    eax = t1;
    *out_ebx = in_ebx;
    return eax;
L_10153c1e: ;
    if (!(xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u;
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        goto L_10153c3b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >> 7u & 1u;
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    if (ecx == 2u) goto L_10153c4a;
    if (ecx == 3u) goto L_10153c4a;
L_10153c3b: ;
    if (ecx != 0u) goto L_10153c4a;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (TargetMenu_LoadMessageBlocksSetA((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_10153c90;
    }
    eax = t3;
    *out_ebx = in_ebx;
    return eax;
L_10153c4a: ;
    if (eax == 0u) goto L_10153c58;
    if (ecx == 2u) goto L_10153c5d;
    if (ecx == 3u) goto L_10153c5d;
L_10153c58: ;
    if (ecx != 1u) goto L_10153c68;
L_10153c5d: ;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (TargetMenu_LoadMessageBlocksSetB((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10153c90;
    }
    eax = t6;
    *out_ebx = in_ebx;
    return eax;
L_10153c68: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t9 = Scene_GetTableValue(8u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = t10;
    *out_edx = t11;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t12 = StringPageLoad(8u, t9, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t15 = Scene_GetTableValue(0xau, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_ecx = t16;
        *out_edx = t17;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t18 = StringPageLoad(0xau, t15, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
L_10153c90: ;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
    t21 = Scene_GetTableValue(6u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = t22;
    *out_edx = t23;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t24 = TargetMenu_LoadStringTable(0x105786c8u, t21, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if ((uint8_t)t24 == 0u)
    {
        eax = t24;
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t24;
        ecx = t25;
        edx = t26;
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
        t27 = Scene_GetTableValue(7u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
        t28 = (*out_ecx);
        t29 = (*out_edx);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_ecx = t28;
        *out_edx = t29;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
        t30 = TargetMenu_LoadStringTable(0x10578688u, t27, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if ((uint8_t)t30 == 0u)
        {
            eax = t30;
            ebx = in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t30;
            ecx = t31;
            edx = t32;
            *out_eax = eax;
            *out_ecx = ecx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
            t33 = Scene_GetTableValue(3u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_ecx);
            t35 = (*out_edx);
            *out_ebx = in_ebx & 0xffffff00u;
            *out_ecx = t34;
            *out_edx = t35;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
            t36 = TargetMenu_LoadStringTable(0x105784b8u, t33, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t37 = (*out_ecx);
            t38 = (*out_edx);
            if ((uint8_t)t36 == 0u)
            {
                eax = t36;
                ebx = in_ebx & 0xffffff00u;
            }
            else
            {
                eax = t36;
                ecx = t37;
                edx = t38;
                *out_eax = eax;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                t39 = Scene_GetTableValue(4u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                t40 = (*out_ecx);
                t41 = (*out_edx);
                *out_ebx = in_ebx & 0xffffff00u;
                *out_ecx = t40;
                *out_edx = t41;
                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                t42 = TargetMenu_LoadStringTable(0x10578628u, t39, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t43 = (*out_ecx);
                t44 = (*out_edx);
                if ((uint8_t)t42 == 0u)
                {
                    eax = t42;
                    ebx = in_ebx & 0xffffff00u;
                }
                else
                {
                    eax = t42;
                    ecx = t43;
                    edx = t44;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                    t45 = Scene_GetTableValue(9u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                    t46 = (*out_ecx);
                    t47 = (*out_edx);
                    *out_ebx = in_ebx & 0xffffff00u;
                    *out_ecx = t46;
                    *out_edx = t47;
                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                    t48 = TargetMenu_LoadStringTable(0x10578658u, t45, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t49 = (*out_ecx);
                    t50 = (*out_edx);
                    if ((uint8_t)t48 == 0u)
                    {
                        eax = t48;
                        ebx = in_ebx & 0xffffff00u;
                    }
                    else
                    {
                        eax = t48;
                        ecx = t49;
                        edx = t50;
                        *out_eax = eax;
                        *out_ecx = ecx;
                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                        t51 = Scene_GetTableValue(0xbu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t52 = (*out_ecx);
                        t53 = (*out_edx);
                        *out_ebx = in_ebx & 0xffffff00u;
                        *out_ecx = t52;
                        *out_edx = t53;
                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                        t54 = TargetMenu_LoadStringTable(0x105784a8u, t51, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t55 = (*out_ecx);
                        t56 = (*out_edx);
                        if ((uint8_t)t54 == 0u)
                        {
                            eax = t54;
                            ebx = in_ebx & 0xffffff00u;
                        }
                        else
                        {
                            eax = t54;
                            ecx = t55;
                            edx = t56;
                            *out_eax = eax;
                            *out_ecx = ecx;
                            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                            t57 = Scene_GetTableValue(0xcu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                            t58 = (*out_ecx);
                            t59 = (*out_edx);
                            *out_ebx = in_ebx & 0xffffff00u;
                            *out_ecx = t58;
                            *out_edx = t59;
                            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                            t60 = TargetMenu_LoadStringTable(0x10578508u, t57, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                            t61 = (*out_ecx);
                            t62 = (*out_edx);
                            if ((uint8_t)t60 == 0u)
                            {
                                eax = t60;
                                ebx = in_ebx & 0xffffff00u;
                            }
                            else
                            {
                                eax = t60;
                                ecx = t61;
                                edx = t62;
                                *out_eax = eax;
                                *out_ecx = ecx;
                                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                t63 = Scene_GetTableValue(0xdu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                t64 = (*out_ecx);
                                t65 = (*out_edx);
                                *out_ebx = in_ebx & 0xffffff00u;
                                *out_ecx = t64;
                                *out_edx = t65;
                                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                t66 = TargetMenu_LoadStringTable(0x10578518u, t63, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                t67 = (*out_ecx);
                                t68 = (*out_edx);
                                if ((uint8_t)t66 == 0u)
                                {
                                    eax = t66;
                                    ebx = in_ebx & 0xffffff00u;
                                }
                                else
                                {
                                    eax = t66;
                                    ecx = t67;
                                    edx = t68;
                                    *out_eax = eax;
                                    *out_ecx = ecx;
                                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                    t69 = Scene_GetTableValue(0xeu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                    t70 = (*out_ecx);
                                    t71 = (*out_edx);
                                    *out_ebx = in_ebx & 0xffffff00u;
                                    *out_ecx = t70;
                                    *out_edx = t71;
                                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                    t72 = TargetMenu_LoadStringTable(0x10578698u, t69, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                    t73 = (*out_ecx);
                                    t74 = (*out_edx);
                                    if ((uint8_t)t72 == 0u)
                                    {
                                        eax = t72;
                                        ebx = in_ebx & 0xffffff00u;
                                    }
                                    else
                                    {
                                        eax = t72;
                                        ecx = t73;
                                        edx = t74;
                                        *out_eax = eax;
                                        *out_ecx = ecx;
                                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                        t75 = Scene_GetTableValue(2u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                        t76 = (*out_ecx);
                                        t77 = (*out_edx);
                                        *out_ebx = in_ebx & 0xffffff00u;
                                        *out_ecx = t76;
                                        *out_edx = t77;
                                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                        t78 = TargetMenu_LoadStringTable(0x10578618u, t75, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                        t79 = (*out_ecx);
                                        t80 = (*out_edx);
                                        if ((uint8_t)t78 == 0u)
                                        {
                                            eax = t78;
                                            ebx = in_ebx & 0xffffff00u;
                                        }
                                        else
                                        {
                                            eax = t78;
                                            ecx = t79;
                                            edx = t80;
                                            *out_eax = eax;
                                            *out_ecx = ecx;
                                            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                            t81 = Scene_GetTableValue(0xfu, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                            t82 = (*out_ecx);
                                            t83 = (*out_edx);
                                            *out_ebx = in_ebx & 0xffffff00u;
                                            *out_ecx = t82;
                                            *out_edx = t83;
                                            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                            t84 = TargetMenu_LoadStringTable(0x105784f8u, t81, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                            t85 = (*out_ecx);
                                            t86 = (*out_edx);
                                            if ((uint8_t)t84 == 0u)
                                            {
                                                eax = t84;
                                                ebx = in_ebx & 0xffffff00u;
                                            }
                                            else
                                            {
                                                eax = t84;
                                                ecx = t85;
                                                edx = t86;
                                                *out_eax = eax;
                                                *out_ecx = ecx;
                                                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                t87 = Scene_GetTableValue(0x10u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                t88 = (*out_ecx);
                                                t89 = (*out_edx);
                                                *out_ebx = in_ebx & 0xffffff00u;
                                                *out_ecx = t88;
                                                *out_edx = t89;
                                                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                t90 = TargetMenu_LoadStringTable(0x10578648u, t87, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                t91 = (*out_ecx);
                                                t92 = (*out_edx);
                                                if ((uint8_t)t90 == 0u)
                                                {
                                                    eax = t90;
                                                    ebx = in_ebx & 0xffffff00u;
                                                }
                                                else
                                                {
                                                    eax = t90;
                                                    ecx = t91;
                                                    edx = t92;
                                                    *out_eax = eax;
                                                    *out_ecx = ecx;
                                                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                    t93 = Scene_GetTableValue(0x11u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                    t94 = (*out_ecx);
                                                    t95 = (*out_edx);
                                                    *out_ebx = in_ebx & 0xffffff00u;
                                                    *out_ecx = t94;
                                                    *out_edx = t95;
                                                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                    t96 = TargetMenu_LoadStringTable(0x10578528u, t93, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                    t97 = (*out_ecx);
                                                    t98 = (*out_edx);
                                                    if ((uint8_t)t96 == 0u)
                                                    {
                                                        eax = t96;
                                                        ebx = in_ebx & 0xffffff00u;
                                                    }
                                                    else
                                                    {
                                                        eax = t96;
                                                        ecx = t97;
                                                        edx = t98;
                                                        *out_eax = eax;
                                                        *out_ecx = ecx;
                                                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                        t99 = Scene_GetTableValue(0x12u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                        t100 = (*out_ecx);
                                                        t101 = (*out_edx);
                                                        *out_ebx = in_ebx & 0xffffff00u;
                                                        *out_ecx = t100;
                                                        *out_edx = t101;
                                                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                        t102 = TargetMenu_LoadStringTable(0x10578668u, t99, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                        t103 = (*out_ecx);
                                                        t104 = (*out_edx);
                                                        if ((uint8_t)t102 == 0u)
                                                        {
                                                            eax = t102;
                                                            ebx = in_ebx & 0xffffff00u;
                                                        }
                                                        else
                                                        {
                                                            eax = t102;
                                                            ecx = t103;
                                                            edx = t104;
                                                            *out_eax = eax;
                                                            *out_ecx = ecx;
                                                            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                            t105 = Scene_GetTableValue(0x13u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                            t106 = (*out_ecx);
                                                            t107 = (*out_edx);
                                                            *out_ebx = in_ebx & 0xffffff00u;
                                                            *out_ecx = t106;
                                                            *out_edx = t107;
                                                            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                            t108 = TargetMenu_LoadStringTable(0x105784d8u, t105, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                            t109 = (*out_ecx);
                                                            t110 = (*out_edx);
                                                            if ((uint8_t)t108 == 0u)
                                                            {
                                                                eax = t108;
                                                                ebx = in_ebx & 0xffffff00u;
                                                            }
                                                            else
                                                            {
                                                                eax = t108;
                                                                ecx = t109;
                                                                edx = t110;
                                                                *out_eax = eax;
                                                                *out_ecx = ecx;
                                                                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                                t111 = Scene_GetTableValue(0x15u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                                t112 = (*out_ecx);
                                                                t113 = (*out_edx);
                                                                *out_ebx = in_ebx & 0xffffff00u;
                                                                *out_ecx = t112;
                                                                *out_edx = t113;
                                                                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                                t114 = TargetMenu_LoadStringTable(0x105784e8u, t111, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                                t115 = (*out_ecx);
                                                                t116 = (*out_edx);
                                                                if ((uint8_t)t114 == 0u)
                                                                {
                                                                    eax = t114;
                                                                    ebx = in_ebx & 0xffffff00u;
                                                                }
                                                                else
                                                                {
                                                                    eax = t114;
                                                                    ecx = t115;
                                                                    edx = t116;
                                                                    *out_eax = eax;
                                                                    *out_ecx = ecx;
                                                                    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                                    t117 = Scene_GetTableValue(0x16u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                                    t118 = (*out_ecx);
                                                                    t119 = (*out_edx);
                                                                    *out_ebx = in_ebx & 0xffffff00u;
                                                                    *out_ecx = t118;
                                                                    *out_edx = t119;
                                                                    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                                    t120 = TargetMenu_LoadStringTable(0x105786b8u, t117, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                                    t121 = (*out_ecx);
                                                                    t122 = (*out_edx);
                                                                    if ((uint8_t)t120 == 0u)
                                                                    {
                                                                        eax = t120;
                                                                        ebx = in_ebx & 0xffffff00u;
                                                                    }
                                                                    else
                                                                    {
                                                                        eax = t120;
                                                                        ecx = t121;
                                                                        edx = t122;
                                                                        *out_eax = eax;
                                                                        *out_ecx = ecx;
                                                                        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                                        t123 = Scene_GetTableValue(0x17u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                                        t124 = (*out_ecx);
                                                                        t125 = (*out_edx);
                                                                        *out_ebx = in_ebx & 0xffffff00u;
                                                                        *out_ecx = t124;
                                                                        *out_edx = t125;
                                                                        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                                        t126 = TargetMenu_LoadStringTable(0x105786a8u, t123, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                                        t127 = (*out_ecx);
                                                                        t128 = (*out_edx);
                                                                        if ((uint8_t)t126 == 0u)
                                                                        {
                                                                            eax = t126;
                                                                            ebx = in_ebx & 0xffffff00u;
                                                                        }
                                                                        else
                                                                        {
                                                                            eax = t126;
                                                                            ecx = t127;
                                                                            edx = t128;
                                                                            *out_eax = eax;
                                                                            *out_ecx = ecx;
                                                                            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                                            t129 = Scene_GetTableValue(0x19u, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                                            t130 = (*out_ecx);
                                                                            t131 = (*out_edx);
                                                                            *out_ebx = in_ebx & 0xffffff00u;
                                                                            *out_ecx = t130;
                                                                            *out_edx = t131;
                                                                            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                                            t132 = TargetMenu_LoadStringTable(0x105784c8u, t129, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                                            t133 = (*out_ecx);
                                                                            t134 = (*out_edx);
                                                                            if ((uint8_t)t132 == 0u)
                                                                            {
                                                                                eax = t132;
                                                                                ebx = in_ebx & 0xffffff00u;
                                                                            }
                                                                            else
                                                                            {
                                                                                eax = t132;
                                                                                ecx = t133;
                                                                                edx = t134;
                                                                                *out_eax = eax;
                                                                                *out_ecx = ecx;
                                                                                xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-4)));
                                                                                t135 = Scene_GetTableValue(0x3du, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
                                                                                t136 = (*out_ecx);
                                                                                t137 = (*out_edx);
                                                                                *out_ebx = in_ebx & 0xffffff00u;
                                                                                xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
                                                                                t138 = TargetMenu_LoadStringTable(0x10578498u, t135, ebx, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                                                                                if ((uint8_t)t138 == 0u)
                                                                                {
                                                                                    eax = t138;
                                                                                    ebx = in_ebx & 0xffffff00u;
                                                                                }
                                                                                else
                                                                                {
                                                                                    eax = t138;
                                                                                    ebx = (in_ebx & 0xffffff00u) | 1u;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
