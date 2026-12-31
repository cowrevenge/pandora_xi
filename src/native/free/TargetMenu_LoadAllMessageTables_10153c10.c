/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153c10 */
#define XI_TYPED
#include "TargetMenu_LoadAllMessageTables_10153c10.h"
#include "StringPageLoad_10152ff0.h"
#include "TargetMenu_LoadMessageBlocksSetA_10153af0.h"
#include "TargetMenu_LoadMessageBlocksSetB_10153b30.h"

/* not converted yet: TargetMenu_load_string_tables_group */
#ifdef XI_JUDGE32
#include "TargetMenu_load_string_tables_group_10153b70.h"
#ifdef XI_STACK
#define TargetMenu_load_string_tables_group(sp, a0, a2, a3, a4) (TargetMenu_load_string_tables_group)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define TargetMenu_load_string_tables_group(sp, a0, a2, a3, a4) (TargetMenu_load_string_tables_group)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void TargetMenu_load_string_tables_group(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_load_string_tables_group(sp, ...) (TargetMenu_load_string_tables_group)(__VA_ARGS__)
#endif
/* not converted yet: TargetMenu_LoadStringTable */
#ifdef XI_JUDGE32
#include "TargetMenu_LoadStringTable_10153ef0.h"
#ifdef XI_STACK
#define TargetMenu_LoadStringTable(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(TargetMenu_LoadStringTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define TargetMenu_LoadStringTable(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(TargetMenu_LoadStringTable)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t TargetMenu_LoadStringTable(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define TargetMenu_LoadStringTable(sp, ...) (TargetMenu_LoadStringTable)(__VA_ARGS__)
#endif
/* not converted yet: Scene_GetTableValue */
#ifdef XI_JUDGE32
#include "Scene_GetTableValue_1025b580.h"
#ifdef XI_STACK
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define Scene_GetTableValue(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(Scene_GetTableValue)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t Scene_GetTableValue(uintptr_t, uintptr_t, uintptr_t *);
#define Scene_GetTableValue(sp, ...) (Scene_GetTableValue)(__VA_ARGS__)
#endif
uint32_t TargetMenu_LoadAllMessageTables(void *self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t eax;
    uint32_t ebx = in_ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uint32_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    uintptr_t t138;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = in_edx;
    t1 = (TargetMenu_load_string_tables_group(-8, (uintptr_t)self, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
        goto L_10153c1e;
    }
    eax = t1;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10153c1e:;
    if (!(((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u))
    {
        eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
        ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
        goto L_10153c3b;
    }
    eax = ((uint32_t)((struct o_10001240_v326 *)g_10456a28)->f_18_4 >> 7u) & 1u;
    ecx = ((struct o_10001240_v326 *)g_10456a28)->f_8_4;
    if (ecx == 2u)
    {
        goto L_10153c4a;
    }
    if (ecx == 3u)
    {
        goto L_10153c4a;
    }
L_10153c3b:;
    if (ecx != 0)
    {
        goto L_10153c4a;
    }
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t3 = ((XI_AT(-8) TargetMenu_LoadMessageBlocksSetA(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t5;
        goto L_10153c90;
    }
    eax = t3;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10153c4a:;
    if (((uint32_t)eax) == 0u)
    {
        goto L_10153c58;
    }
    if (ecx == 2u)
    {
        goto L_10153c5d;
    }
    if (ecx == 3u)
    {
        goto L_10153c5d;
    }
L_10153c58:;
    if (ecx != 1u)
    {
        goto L_10153c68;
    }
L_10153c5d:;
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = ((XI_AT(-8) TargetMenu_LoadMessageBlocksSetB(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_10153c90;
    }
    eax = t6;
    *out_ebx = in_ebx;
    return (uint32_t)eax;
L_10153c68:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t9 = Scene_GetTableValue(-12, 8u, edx, out_edx);
    t10 = (*out_ecx);
    t11 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = t10;
    *out_edx = t11;
    t12 = (XI_AT(-20) StringPageLoad(8u, t9, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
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
        *out_eax = (uint32_t)eax;
        *out_ecx = ecx;
        t15 = Scene_GetTableValue(-12, 0xau, edx, out_edx);
        t16 = (*out_ecx);
        t17 = (uint32_t)(*out_edx);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_ecx = t16;
        *out_edx = t17;
        t18 = (XI_AT(-20) StringPageLoad(0xau, t15, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx));
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
L_10153c90:;
    *out_eax = (uint32_t)eax;
    *out_ecx = ecx;
    t21 = Scene_GetTableValue(-12, 6u, edx, out_edx);
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = t22;
    *out_edx = t23;
    t24 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105786c8 *)&g_105785c8.a_b8[0].f_48)), t21, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((uint8_t)t24) == 0u)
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
        t27 = Scene_GetTableValue(-12, 7u, edx, out_edx);
        t28 = (*out_ecx);
        t29 = (uint32_t)(*out_edx);
        *out_ebx = in_ebx & 0xffffff00u;
        *out_ecx = t28;
        *out_edx = t29;
        t30 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578688 *)&g_105785c8.a_b8[0].f_8)), t27, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        if (((uint8_t)t30) == 0u)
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
            t33 = Scene_GetTableValue(-12, 3u, edx, out_edx);
            t34 = (*out_ecx);
            t35 = (uint32_t)(*out_edx);
            *out_ebx = in_ebx & 0xffffff00u;
            *out_ecx = t34;
            *out_edx = t35;
            t36 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105784b8 *)&g_10578498.a_8[0].f_18)), t33, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            if (((uint8_t)t36) == 0u)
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
                t39 = Scene_GetTableValue(-12, 4u, edx, out_edx);
                t40 = (*out_ecx);
                t41 = (uint32_t)(*out_edx);
                *out_ebx = in_ebx & 0xffffff00u;
                *out_ecx = t40;
                *out_edx = t41;
                t42 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578628 *)&g_105785c8.a_5c[0].f_4)), t39, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                t43 = (*out_ecx);
                t44 = (*out_edx);
                if (((uint8_t)t42) == 0u)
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
                    t45 = Scene_GetTableValue(-12, 9u, edx, out_edx);
                    t46 = (*out_ecx);
                    t47 = (uint32_t)(*out_edx);
                    *out_ebx = in_ebx & 0xffffff00u;
                    *out_ecx = t46;
                    *out_edx = t47;
                    t48 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578658 *)&g_105785c8.a_5c[0].f_34)), t45, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                    t49 = (*out_ecx);
                    t50 = (*out_edx);
                    if (((uint8_t)t48) == 0u)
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
                        t51 = Scene_GetTableValue(-12, 0xbu, edx, out_edx);
                        t52 = (*out_ecx);
                        t53 = (uint32_t)(*out_edx);
                        *out_ebx = in_ebx & 0xffffff00u;
                        *out_ecx = t52;
                        *out_edx = t53;
                        t54 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105784a8 *)&g_10578498.a_8[0].f_8)), t51, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                        t55 = (*out_ecx);
                        t56 = (*out_edx);
                        if (((uint8_t)t54) == 0u)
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
                            t57 = Scene_GetTableValue(-12, 0xcu, edx, out_edx);
                            t58 = (*out_ecx);
                            t59 = (uint32_t)(*out_edx);
                            *out_ebx = in_ebx & 0xffffff00u;
                            *out_ecx = t58;
                            *out_edx = t59;
                            t60 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578508 *)&g_10578498.a_68[0].f_8)), t57, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                            t61 = (*out_ecx);
                            t62 = (*out_edx);
                            if (((uint8_t)t60) == 0u)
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
                                t63 = Scene_GetTableValue(-12, 0xdu, edx, out_edx);
                                t64 = (*out_ecx);
                                t65 = (uint32_t)(*out_edx);
                                *out_ebx = in_ebx & 0xffffff00u;
                                *out_ecx = t64;
                                *out_edx = t65;
                                t66 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578518 *)&g_10578498.a_68[0].f_18)), t63, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                t67 = (*out_ecx);
                                t68 = (*out_edx);
                                if (((uint8_t)t66) == 0u)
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
                                    t69 = Scene_GetTableValue(-12, 0xeu, edx, out_edx);
                                    t70 = (*out_ecx);
                                    t71 = (uint32_t)(*out_edx);
                                    *out_ebx = in_ebx & 0xffffff00u;
                                    *out_ecx = t70;
                                    *out_edx = t71;
                                    t72 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578698 *)&g_105785c8.a_b8[0].f_18)), t69, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                    t73 = (*out_ecx);
                                    t74 = (*out_edx);
                                    if (((uint8_t)t72) == 0u)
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
                                        t75 = Scene_GetTableValue(-12, 2u, edx, out_edx);
                                        t76 = (*out_ecx);
                                        t77 = (uint32_t)(*out_edx);
                                        *out_ebx = in_ebx & 0xffffff00u;
                                        *out_ecx = t76;
                                        *out_edx = t77;
                                        t78 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578618 *)&g_105785c8.a_8[0].f_48)), t75, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                        t79 = (*out_ecx);
                                        t80 = (*out_edx);
                                        if (((uint8_t)t78) == 0u)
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
                                            t81 = Scene_GetTableValue(-12, 0xfu, edx, out_edx);
                                            t82 = (*out_ecx);
                                            t83 = (uint32_t)(*out_edx);
                                            *out_ebx = in_ebx & 0xffffff00u;
                                            *out_ecx = t82;
                                            *out_edx = t83;
                                            t84 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105784f8 *)&g_10578498.f_60)), t81, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                            t85 = (*out_ecx);
                                            t86 = (*out_edx);
                                            if (((uint8_t)t84) == 0u)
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
                                                t87 = Scene_GetTableValue(-12, 0x10u, edx, out_edx);
                                                t88 = (*out_ecx);
                                                t89 = (uint32_t)(*out_edx);
                                                *out_ebx = in_ebx & 0xffffff00u;
                                                *out_ecx = t88;
                                                *out_edx = t89;
                                                t90 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578648 *)&g_105785c8.a_5c[0].f_24)), t87, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                t91 = (*out_ecx);
                                                t92 = (*out_edx);
                                                if (((uint8_t)t90) == 0u)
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
                                                    t93 = Scene_GetTableValue(-12, 0x11u, edx, out_edx);
                                                    t94 = (*out_ecx);
                                                    t95 = (uint32_t)(*out_edx);
                                                    *out_ebx = in_ebx & 0xffffff00u;
                                                    *out_ecx = t94;
                                                    *out_edx = t95;
                                                    t96 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578528 *)&g_10578498.a_68[0].f_28)), t93, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                    t97 = (*out_ecx);
                                                    t98 = (*out_edx);
                                                    if (((uint8_t)t96) == 0u)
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
                                                        t99 = Scene_GetTableValue(-12, 0x12u, edx, out_edx);
                                                        t100 = (*out_ecx);
                                                        t101 = (uint32_t)(*out_edx);
                                                        *out_ebx = in_ebx & 0xffffff00u;
                                                        *out_ecx = t100;
                                                        *out_edx = t101;
                                                        t102 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_10578668 *)&g_105785c8.a_5c[0].f_44)), t99, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                        t103 = (*out_ecx);
                                                        t104 = (*out_edx);
                                                        if (((uint8_t)t102) == 0u)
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
                                                            t105 = Scene_GetTableValue(-12, 0x13u, edx, out_edx);
                                                            t106 = (*out_ecx);
                                                            t107 = (uint32_t)(*out_edx);
                                                            *out_ebx = in_ebx & 0xffffff00u;
                                                            *out_ecx = t106;
                                                            *out_edx = t107;
                                                            t108 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105784d8 *)&g_10578498.a_8[0].f_38)), t105, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                            t109 = (*out_ecx);
                                                            t110 = (*out_edx);
                                                            if (((uint8_t)t108) == 0u)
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
                                                                t111 = Scene_GetTableValue(-12, 0x15u, edx, out_edx);
                                                                t112 = (*out_ecx);
                                                                t113 = (uint32_t)(*out_edx);
                                                                *out_ebx = in_ebx & 0xffffff00u;
                                                                *out_ecx = t112;
                                                                *out_edx = t113;
                                                                t114 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105784e8 *)&g_10578498.a_8[0].f_48)), t111, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                                t115 = (*out_ecx);
                                                                t116 = (*out_edx);
                                                                if (((uint8_t)t114) == 0u)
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
                                                                    t117 = Scene_GetTableValue(-12, 0x16u, edx, out_edx);
                                                                    t118 = (*out_ecx);
                                                                    t119 = (uint32_t)(*out_edx);
                                                                    *out_ebx = in_ebx & 0xffffff00u;
                                                                    *out_ecx = t118;
                                                                    *out_edx = t119;
                                                                    t120 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105786b8 *)&g_105785c8.a_b8[0].f_38)), t117, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                                    t121 = (*out_ecx);
                                                                    t122 = (*out_edx);
                                                                    if (((uint8_t)t120) == 0u)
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
                                                                        t123 = Scene_GetTableValue(-12, 0x17u, edx, out_edx);
                                                                        t124 = (*out_ecx);
                                                                        t125 = (uint32_t)(*out_edx);
                                                                        *out_ebx = in_ebx & 0xffffff00u;
                                                                        *out_ecx = t124;
                                                                        *out_edx = t125;
                                                                        t126 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105786a8 *)&g_105785c8.a_b8[0].f_28)), t123, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                                        t127 = (*out_ecx);
                                                                        t128 = (*out_edx);
                                                                        if (((uint8_t)t126) == 0u)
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
                                                                            t129 = Scene_GetTableValue(-12, 0x19u, edx, out_edx);
                                                                            t130 = (*out_ecx);
                                                                            t131 = (uint32_t)(*out_edx);
                                                                            *out_ebx = in_ebx & 0xffffff00u;
                                                                            *out_ecx = t130;
                                                                            *out_edx = t131;
                                                                            t132 = TargetMenu_LoadStringTable(-20, (uintptr_t)(((struct o_105784c8 *)&g_10578498.a_8[0].f_28)), t129, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                                            t133 = (*out_ecx);
                                                                            t134 = (*out_edx);
                                                                            if (((uint8_t)t132) == 0u)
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
                                                                                t135 = Scene_GetTableValue(-12, 0x3du, edx, out_edx);
                                                                                t136 = (*out_ecx);
                                                                                t137 = (uint32_t)(*out_edx);
                                                                                *out_ebx = in_ebx & 0xffffff00u;
                                                                                t138 = TargetMenu_LoadStringTable(-20, (uintptr_t)(&g_10578498), t135, ebx, 0u, edx, 0u, out_eax, &pnx_callee_ebx, out_ecx, out_edx);
                                                                                if (((uint8_t)t138) == 0u)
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
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    return (uint32_t)eax;
}

#undef TargetMenu_load_string_tables_group
#undef TargetMenu_LoadStringTable
#undef Scene_GetTableValue

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadAllMessageTables(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) TargetMenu_LoadAllMessageTables((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
