/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123a70 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMouse_fn_10125f70_10125f70.h"
#include "Cell_TestAny1DOr9D_10120bb0.h"
#include "Cell_TestAny2AOr36_10120be0.h"
#include "Cell_TestAny38Or0B8_10120b80.h"
#include "Cell_TestFlagAny2AOr36Kind4_10123e20.h"
#include "Cursor_TestAny1DOr9D_10123dc0.h"
#include "Cursor_TestAnyB8Or38_10123df0.h"
#include "FsKeyboard_is_plain_key_down_10123380.h"
#include "FsTextInput_isInputOn_101b5c90.h"
#include "input_get_action_block_flag_10123ee0.h"

uintptr_t CTkInputCtrl_fn_10123a70(uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x8, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10123a70_v85 *esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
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
    uint32_t t3;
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
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (((struct o_104e1c3c *)&g_104e1958.a_0[0].p_2e4)->f_0_1 != 1u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_104e1c3c *)&g_104e1958.a_0[0].p_2e4)->f_0_1;
        goto L_10123a89;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_104e1c3c *)&g_104e1958.a_0[0].p_2e4)->f_0_1;
    if (arg3 != 4u)
    {
        edx = in_edx;
        goto L_10123d89;
    }
L_10123a89:;
    if (arg_0x8 == 0xffffffffu)
    {
        edx = in_edx;
        goto L_10123d89;
    }
    edi = arg_0x8;
    if (g_1036cf60[(int32_t)((uint32_t)edi)] == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | g_1036cf60[(int32_t)((uint32_t)edi)];
        edx = in_edx;
        goto L_10123d89;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | g_1036cf60[(int32_t)((uint32_t)edi)];
    if ((((uint16_t)eax) & (uint32_t)g_1036e3a0) == 0u)
    {
        edx = g_1036e3a0;
        goto L_10123d89;
    }
    edx = g_1036e3a0;
    if (((uint32_t)eax & 0x41u) == 0u)
    {
        goto L_10123ad8;
    }
    if (g_10662d40 == 0)
    {
        goto L_10123ad8;
    }
    ecx = g_10662d40;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)ecx, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10123d89;
    }
    edx = t2;
L_10123ad8:;
    t3 = arg_0x10;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
    if (t3 == 0xffffffffu)
    {
        ecx = t3;
        goto L_10123af9;
    }
    ecx = t3;
    if (((struct o_n22954 *)&g_1036db18.a_0[(int32_t)((uint32_t)edi)])->a_0[(int32_t)((uint32_t)ecx)] == 0)
    {
        eax = ((struct o_n22954 *)&g_1036db18.a_0[(int32_t)((uint32_t)edi)])->a_0[(int32_t)((uint32_t)ecx)];
        edx = ((uint32_t)ecx) + ((uint32_t)edi * 2u);
        goto L_10123b0e;
    }
    eax = ((struct o_n22954 *)&g_1036db18.a_0[(int32_t)((uint32_t)edi)])->a_0[(int32_t)((uint32_t)ecx)];
    edx = ((uint32_t)ecx) + ((uint32_t)edi * 2u);
    zf = ((uint32_t)ecx) == 1u;
L_10123b02:;
    if (!zf)
    {
        *out_eax = eax;
        *out_edx = edx;
        t4 = XI_CALL_AT(-12, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)arg3);
        t5 = (*out_edx);
        arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t4))) << 0);
        eax = t4;
        edx = t5;
    }
L_10123b0e:;
    arg_0x10 = 0u;
    ebx = in_ebx;
    loc_4 = (uintptr_t)(&g_1036da22);
L_10123b1f:;
    if (((uint8_t)((uint32_t)arg_0x8)) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8));
        goto L_10123cbe;
    }
    if ((*(uint16_t *)(r_1036d6b0 + ((int32_t)((uint32_t)edi)) * 6 + ((int32_t)arg_0x10) * 2)) == 0u)
    {
        edx = ((uint32_t)edi * 3u) + arg_0x10;
    }
    else
    {
        eax = (arg_0x10 & 0xffff0000u) | (*(uint16_t *)(r_1036d6b0 + ((int32_t)((uint32_t)edi)) * 6 + ((int32_t)arg_0x10) * 2));
        ecx = ((uint32_t)edi * 2u) + arg_0x10;
        edx = ((uint32_t)edi * 3u) + arg_0x10;
        esi = (struct o_10123a70_v85 *)(&((struct o_1036d6b0 *)((r_1036d6b0 + ((int32_t)((uint32_t)edi)) * 6)))->a_0[(int32_t)arg_0x10]);
        if ((((uint32_t)eax >> 8u) & 0x40u) == 0u)
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
            if (g_10662d40 == 0)
            {
                ecx = g_10662d40;
                ebx = ((uint32_t)ebx) & 0xffffff00u;
                goto L_10123b6a;
            }
            ecx = g_10662d40;
            ebx = ((uint32_t)ebx) & 0xffffff00u;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t6 = (FsTextInput_isInputOn((struct o_100016c0_v666 *)ecx, &pnx_callee_eax), pnx_callee_eax);
            }
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if (((uint8_t)t6) != 0u)
            {
                eax = t6;
                ecx = t7;
                edx = t8;
                goto L_10123b6c;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
        L_10123b6a:;
            ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
        }
    L_10123b6c:;
        if ((esi->f_1_1 & 0x80u) != 0u)
        {
            if (((uint8_t)ebx) != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = (Cursor_TestAny1DOr9D(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if (((uint8_t)t9) != 0u)
                {
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t12 = (Cursor_TestAnyB8Or38(&pnx_callee_eax, out_edx), pnx_callee_eax);
                    }
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    if (((uint8_t)t12) != 0u)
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
                        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                    }
                }
            }
        }
        if (esi->f_1_1 & 1u)
        {
            if (((uint8_t)ebx) != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t15 = (Cell_TestFlagAny2AOr36Kind4(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if (((uint8_t)t15) == 0u)
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                }
                else
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                    ebx = (((uint32_t)ebx) & 0xffffff00u) | 1u;
                }
            }
        }
        if ((esi->f_1_1 & 2u) != 0u)
        {
            if (((uint8_t)ebx) != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t18 = (Cursor_TestAny1DOr9D(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t19 = (*out_ecx);
                t20 = (*out_edx);
                if (((uint8_t)t18) == 0u)
                {
                    eax = t18;
                    ecx = t19;
                    edx = t20;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                }
                else
                {
                    eax = t18;
                    ecx = t19;
                    edx = t20;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                    ebx = (((uint32_t)ebx) & 0xffffff00u) | 1u;
                }
            }
        }
        if ((esi->f_1_1 & 4u) != 0u)
        {
            if (((uint8_t)ebx) != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t21 = (Cursor_TestAnyB8Or38(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if (((uint8_t)t21) == 0u)
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                    ebx = (((uint32_t)ebx) & 0xffffff00u) | 1u;
                }
            }
        }
        if ((esi->f_1_1 & 8u) != 0u)
        {
            if (((uint8_t)ebx) != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t24 = (Cursor_TestAny1DOr9D(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t25 = (*out_ecx);
                t26 = (*out_edx);
                if (((uint8_t)t24) == 0u)
                {
                    eax = t24;
                    ecx = t25;
                    edx = t26;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                }
                else
                {
                    ecx = t25;
                    edx = t26;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t27 = (Cursor_TestAnyB8Or38(&pnx_callee_eax, out_edx), pnx_callee_eax);
                    }
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    if (((uint8_t)t27) == 0u)
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                    }
                    else
                    {
                        eax = t27;
                        ecx = t28;
                        edx = t29;
                        ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                    }
                }
            }
        }
        if ((esi->f_1_1 & 0x10u) != 0u)
        {
            if (((uint8_t)ebx) != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t30 = (Cursor_TestAny1DOr9D(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t31 = (*out_ecx);
                t32 = (*out_edx);
                if (((uint8_t)t30) != 0u)
                {
                    eax = t30;
                    ecx = t31;
                    edx = t32;
                    ebx = (uint32_t)ebx & 0xffffff00u;
                    goto L_10123c0f;
                }
                ecx = t31;
                edx = t32;
                ebx = (uint32_t)ebx & 0xffffff00u;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t33 = (Cursor_TestAnyB8Or38(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t34 = (*out_ecx);
                t35 = (*out_edx);
                if (((uint8_t)t33) == 0u)
                {
                    eax = t33;
                    ecx = t34;
                    edx = t35;
                    goto L_10123c1a;
                }
                eax = t33;
                ecx = t34;
                edx = t35;
            L_10123c0f:;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = eax;
                    t36 = (input_get_action_block_flag(&pnx_callee_eax), pnx_callee_eax);
                }
                t37 = (*out_ecx);
                t38 = (*out_edx);
                if (((uint8_t)t36) == 0u)
                {
                    eax = t36;
                    ecx = t37;
                    edx = t38;
                }
                else
                {
                    eax = t36;
                    ecx = t37;
                    edx = t38;
                    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
                }
            }
        }
    L_10123c1a:;
        if ((esi->f_1_1 & 0x20u) == 0u)
        {
            goto L_10123ce6;
        }
        if (((uint8_t)ebx) == 0u)
        {
            goto L_10123c35;
        }
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t39 = (Cell_TestFlagAny2AOr36Kind4(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t40 = (*out_ecx);
        t41 = (*out_edx);
        if (((uint8_t)t39) == 0u)
        {
            eax = t39;
            ecx = t40;
            edx = t41;
            goto L_10123cee;
        }
        eax = t39;
        ecx = t40;
        edx = t41;
    L_10123c35:;
        if (edi == 0x93u)
        {
            if ((((*((uint16_t *)loc_4)) >> 8u) & 0x10u) == 0u)
            {
                edx = loc_4;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)loc_4));
                edx = loc_4;
                if (((uint8_t)((uint32_t)eax)) == 0x15u)
                {
                    if (arg3 == 5u)
                    {
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t50 = FsKeyboard_is_plain_key_down(0x38u, 5u, (*out_edx), out_edx);
                        t51 = (*out_ecx);
                        t52 = (*out_edx);
                        if (((uint8_t)t50) != 0u)
                        {
                            edx = t52;
                            goto L_10123c9a;
                        }
                        ecx = t51;
                        edx = t52;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t53 = FsKeyboard_is_plain_key_down(0xb8u, 5u, (*out_edx), out_edx);
                        t54 = (*out_ecx);
                        t55 = (*out_edx);
                        if (((uint8_t)t53) != 0u)
                        {
                            edx = t55;
                            goto L_10123c9a;
                        }
                        ecx = t54;
                        edx = t55;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        t56 = FsKeyboard_is_plain_key_down(0x1du, 5u, (*out_edx), out_edx);
                        t57 = (*out_ecx);
                        t58 = (*out_edx);
                        if (((uint8_t)t56) != 0u)
                        {
                            edx = t58;
                            goto L_10123c9a;
                        }
                        ecx = t57;
                        edx = t58;
                        *out_edx = edx;
                        t59 = FsKeyboard_is_plain_key_down(0x9du, 5u, (*out_edx), out_edx);
                        t60 = (*out_edx);
                        if (((uint8_t)t59) == 0u)
                        {
                            edx = t60;
                            goto L_10123c9f;
                        }
                        edx = t60;
                    L_10123c9a:;
                        arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
                    }
                }
            }
        }
    }
L_10123c9f:;
    t61 = arg_0x10 + 1u;
    arg_0x10 = t61;
    if ((loc_4 + 2u) < (uintptr_t)(&g_1036da28))
    {
        eax = loc_4 + 2u;
        loc_4 = loc_4 + 2u;
        goto L_10123b1f;
    }
    eax = loc_4 + 2u;
    loc_4 = loc_4 + 2u;
L_10123cbe:;
    if (((uint8_t)((uint32_t)arg_0x8)) != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8));
        goto L_10123d81;
    }
    if (((uint32_t)edi - 0x76u) > 0x20u)
    {
        eax = (uint32_t)edi - 0x76u;
        goto L_10123d74;
    }
    eax = (uint32_t)edi - 0x76u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 19:
            ;
        case 20:
            goto L_10123d81;
        case 21:
            ;
        case 22:
            ;
        case 32:
            goto L_10123d5f;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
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
        case 11:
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
        case 23:
            ;
        case 24:
            ;
        case 25:
            ;
        case 26:
            ;
        case 27:
            ;
        case 28:
            ;
        case 29:
            ;
        case 30:
            ;
        case 31:
            goto L_10123d74;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10123af9:;
    eax = g_1036db18.a_0[(int32_t)((uint32_t)edi)].a_0[0];
    zf = g_1036db18.a_0[(int32_t)((uint32_t)edi)].a_0[0] == 0;
    goto L_10123b02;
L_10123ce6:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_10123c35;
    }
L_10123cee:;
    if (esi->f_0_1 == 0x1du)
    {
        if (arg3 == 4u)
        {
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t48 = (Cell_TestAny1DOr9D(&pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t49 = (*out_edx);
            arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t48))) << 0);
            edx = t49;
        }
    }
    else
    {
        eax = esi->f_0_1;
        if (eax == 0x2au)
        {
            if (arg3 == 4u)
            {
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t46 = (Cell_TestAny2AOr36(&pnx_callee_eax, out_edx), pnx_callee_eax);
                }
                t47 = (*out_edx);
                arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t46))) << 0);
                edx = t47;
            }
        }
        else
        {
            if (eax == 0x38u)
            {
                if (arg3 == 4u)
                {
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        t44 = (Cell_TestAny38Or0B8(&pnx_callee_eax, out_edx), pnx_callee_eax);
                    }
                    t45 = (*out_edx);
                    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t44))) << 0);
                    edx = t45;
                }
            }
            else
            {
                *out_edx = edx;
                t42 = FsKeyboard_is_plain_key_down(eax, arg3, (*out_edx), out_edx);
                t43 = (*out_edx);
                arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((uint8_t)t42))) << 0);
                edx = t43;
            }
        }
    }
    goto L_10123c9f;
L_10123d5f:;
    *out_edx = edx;
    t63 = (XI_AT(-20) CTkMouse_fn_10125f70((struct o_10125f70_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), 1u, eax, reg_ebx, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t64 = (*out_edx);
    *out_edx = t64;
    return ((uint32_t)t63 & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8));
L_10123d74:;
    *out_edx = edx;
    t65 = (XI_AT(-20) CTkMouse_fn_10125f70((struct o_10125f70_0 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)), 0u, eax, reg_ebx, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
L_10123d81:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8));
L_10123d89:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10123a70(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkInputCtrl_fn_10123a70((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
