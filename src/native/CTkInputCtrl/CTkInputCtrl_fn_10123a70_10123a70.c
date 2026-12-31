/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123a70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t CTkInputCtrl_fn_10123a70(uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x10, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((XI_GLOBAL(uint8_t, 0x104e1c3cu)) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104e1c3cu));
        goto L_10123a89;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104e1c3cu));
    if (arg3 != 4u)
    {
        edx = in_edx;
        goto L_10123d89;
    }
L_10123a89: ;
    if (arg_0x8 == 0xffffffffu)
    {
        edx = in_edx;
        goto L_10123d89;
    }
    edi = arg_0x8;
    if (xi_ld16(XI_PTR(unsigned char *, 0x1036cf60u + edi * 2u)) == 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036cf60u + edi * 2u));
        edx = in_edx;
        goto L_10123d89;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036cf60u + edi * 2u));
    if (((uint16_t)eax & (XI_GLOBAL(uint32_t, 0x1036e3a0u))) == 0u)
    {
        edx = (XI_GLOBAL(uint32_t, 0x1036e3a0u));
        goto L_10123d89;
    }
    edx = (XI_GLOBAL(uint32_t, 0x1036e3a0u));
    if ((eax & 0x41u) == 0u) goto L_10123ad8;
    if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u) goto L_10123ad8;
    ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), out_eax), (*out_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10123d89;
    }
    edx = t2;
L_10123ad8: ;
    t3 = arg_0x10;
    arg_0x8 = (uint32_t)(0u);
    if (t3 == 0xffffffffu)
    {
        ecx = t3;
        goto L_10123af9;
    }
    ecx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, 0x1036db18u + ecx * 4u + edi * 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x1036db18u + ecx * 4u + edi * 8u));
        edx = ecx + edi * 2u;
        goto L_10123b0e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1036db18u + ecx * 4u + edi * 8u));
    edx = ecx + edi * 2u;
    zf = ecx == 1u;
L_10123b02: ;
    if (!zf)
    {
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(arg3));
        t5 = (*out_edx);
        arg_0x8 = (uint32_t)((uint8_t)t4);
        eax = t4;
        edx = t5;
    }
L_10123b0e: ;
    arg_0x10 = (uint32_t)(0u);
    ebx = in_ebx;
    loc_4 = 0x1036da22u;
L_10123b1f: ;
    if (arg_0x8 != 0u)
    {
        eax = (eax & 0xffffff00u) | arg_0x8;
        goto L_10123cbe;
    }
    if (xi_ld16(XI_PTR(unsigned char *, 0x1036d6b0u + edi * 6u + arg_0x10 * 2u)) == 0u)
    {
        edx = edi * 3u + arg_0x10;
    }
    else
    {
        eax = (arg_0x10 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1036d6b0u + edi * 6u + arg_0x10 * 2u));
        ecx = edi * 2u + arg_0x10;
        edx = edi * 3u + arg_0x10;
        esi = 0x1036d6b0u + edi * 6u + arg_0x10 * 2u;
        if ((eax >> 8u & 0x40u) == 0u)
        {
            ebx = (ebx & 0xffffff00u) | 1u;
        }
        else
        {
            ebx = (ebx & 0xffffff00u) | 1u;
            if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u)
            {
                ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
                ebx = ebx & 0xffffff00u;
                goto L_10123b6a;
            }
            ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
            ebx = ebx & 0xffffff00u;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t6 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), out_eax), (*out_eax));
            t7 = (*out_ecx);
            t8 = (*out_edx);
            if ((uint8_t)t6 != 0u)
            {
                eax = t6;
                ecx = t7;
                edx = t8;
                goto L_10123b6c;
            }
            eax = t6;
            ecx = t7;
            edx = t8;
L_10123b6a: ;
            ebx = (ebx & 0xffffff00u) | 1u;
        }
L_10123b6c: ;
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 0x80u) != 0u)
        {
            if ((uint8_t)ebx != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t9 = (Cursor_TestAny1DOr9D(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t10 = (*out_ecx);
                t11 = (*out_edx);
                if ((uint8_t)t9 != 0u)
                {
                    eax = t9;
                    ecx = t10;
                    edx = t11;
                    ebx = ebx & 0xffffff00u;
                }
                else
                {
                    ecx = t10;
                    edx = t11;
                    ebx = ebx & 0xffffff00u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t12 = (Cursor_TestAnyB8Or38(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    if ((uint8_t)t12 != 0u)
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
                        ebx = (ebx & 0xffffff00u) | 1u;
                    }
                }
            }
        }
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 1u)
        {
            if ((uint8_t)ebx != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t15 = (Cell_TestFlagAny2AOr36Kind4((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if ((uint8_t)t15 == 0u)
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    ebx = ebx & 0xffffff00u;
                }
                else
                {
                    eax = t15;
                    ecx = t16;
                    edx = t17;
                    ebx = ebx & 0xffffff00u;
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
            }
        }
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 2u) != 0u)
        {
            if ((uint8_t)ebx != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t18 = (Cursor_TestAny1DOr9D(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t19 = (*out_ecx);
                t20 = (*out_edx);
                if ((uint8_t)t18 == 0u)
                {
                    eax = t18;
                    ecx = t19;
                    edx = t20;
                    ebx = ebx & 0xffffff00u;
                }
                else
                {
                    eax = t18;
                    ecx = t19;
                    edx = t20;
                    ebx = ebx & 0xffffff00u;
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
            }
        }
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 4u) != 0u)
        {
            if ((uint8_t)ebx != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t21 = (Cursor_TestAnyB8Or38(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t22 = (*out_ecx);
                t23 = (*out_edx);
                if ((uint8_t)t21 == 0u)
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    ebx = ebx & 0xffffff00u;
                }
                else
                {
                    eax = t21;
                    ecx = t22;
                    edx = t23;
                    ebx = ebx & 0xffffff00u;
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
            }
        }
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 8u) != 0u)
        {
            if ((uint8_t)ebx != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t24 = (Cursor_TestAny1DOr9D(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t25 = (*out_ecx);
                t26 = (*out_edx);
                if ((uint8_t)t24 == 0u)
                {
                    eax = t24;
                    ecx = t25;
                    edx = t26;
                    ebx = ebx & 0xffffff00u;
                }
                else
                {
                    ecx = t25;
                    edx = t26;
                    ebx = ebx & 0xffffff00u;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t27 = (Cursor_TestAnyB8Or38(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t28 = (*out_ecx);
                    t29 = (*out_edx);
                    if ((uint8_t)t27 == 0u)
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
                        ebx = (ebx & 0xffffff00u) | 1u;
                    }
                }
            }
        }
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 0x10u) != 0u)
        {
            if ((uint8_t)ebx != 0u)
            {
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t30 = (Cursor_TestAny1DOr9D(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t31 = (*out_ecx);
                t32 = (*out_edx);
                if ((uint8_t)t30 != 0u)
                {
                    eax = t30;
                    ecx = t31;
                    edx = t32;
                    ebx = ebx & 0xffffff00u;
                    goto L_10123c0f;
                }
                ecx = t31;
                edx = t32;
                ebx = ebx & 0xffffff00u;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t33 = (Cursor_TestAnyB8Or38(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t34 = (*out_ecx);
                t35 = (*out_edx);
                if ((uint8_t)t33 == 0u)
                {
                    eax = t33;
                    ecx = t34;
                    edx = t35;
                    goto L_10123c1a;
                }
                eax = t33;
                ecx = t34;
                edx = t35;
L_10123c0f: ;
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t36 = (input_get_action_block_flag(out_eax), (*out_eax));
                t37 = (*out_ecx);
                t38 = (*out_edx);
                if ((uint8_t)t36 == 0u)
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
                    ebx = (ebx & 0xffffff00u) | 1u;
                }
            }
        }
L_10123c1a: ;
        if ((xi_ld8(XI_PTR(unsigned char *, esi) + (1)) & 0x20u) == 0u) goto L_10123ce6;
        if ((uint8_t)ebx == 0u) goto L_10123c35;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t39 = (Cell_TestFlagAny2AOr36Kind4((pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        if ((uint8_t)t39 == 0u)
        {
            eax = t39;
            ecx = t40;
            edx = t41;
            goto L_10123cee;
        }
        eax = t39;
        ecx = t40;
        edx = t41;
L_10123c35: ;
        if (edi == 0x93u)
        {
            if ((xi_ld16(XI_PTR(unsigned char *, loc_4) + (0)) >> 8u & 0x10u) == 0u)
            {
                edx = loc_4;
            }
            else
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, loc_4) + (0));
                edx = loc_4;
                if ((uint8_t)eax == 0x15u)
                {
                    if (arg3 == 5u)
                    {
                        *out_ecx = ecx;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t50 = FsKeyboard_is_plain_key_down(0x38u, 5u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                        t51 = (*out_ecx);
                        t52 = (*out_edx);
                        if ((uint8_t)t50 != 0u)
                        {
                            edx = t52;
                            goto L_10123c9a;
                        }
                        ecx = t51;
                        edx = t52;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t53 = FsKeyboard_is_plain_key_down(0xb8u, 5u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                        t54 = (*out_ecx);
                        t55 = (*out_edx);
                        if ((uint8_t)t53 != 0u)
                        {
                            edx = t55;
                            goto L_10123c9a;
                        }
                        ecx = t54;
                        edx = t55;
                        *out_ecx = ecx;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t56 = FsKeyboard_is_plain_key_down(0x1du, 5u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                        t57 = (*out_ecx);
                        t58 = (*out_edx);
                        if ((uint8_t)t56 != 0u)
                        {
                            edx = t58;
                            goto L_10123c9a;
                        }
                        ecx = t57;
                        edx = t58;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x10u;
                        t59 = FsKeyboard_is_plain_key_down(0x9du, 5u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                        t60 = (*out_edx);
                        if ((uint8_t)t59 == 0u)
                        {
                            edx = t60;
                            goto L_10123c9f;
                        }
                        edx = t60;
L_10123c9a: ;
                        arg_0x8 = (uint32_t)(1u);
                    }
                }
            }
        }
    }
L_10123c9f: ;
    t61 = arg_0x10 + 1u;
    arg_0x10 = (uint32_t)(t61);
    if ((int32_t)(loc_4 + 2u) < (int32_t)0x1036da28u)
    {
        eax = loc_4 + 2u;
        loc_4 = loc_4 + 2u;
        goto L_10123b1f;
    }
    eax = loc_4 + 2u;
    loc_4 = loc_4 + 2u;
L_10123cbe: ;
    if (arg_0x8 != 1u)
    {
        eax = (eax & 0xffffff00u) | arg_0x8;
        goto L_10123d81;
    }
    if (edi - 0x76u > 0x20u)
    {
        eax = edi - 0x76u;
        goto L_10123d74;
    }
    eax = edi - 0x76u;
    switch (eax)
    {
    case 0: case 1: case 19: case 20: goto L_10123d81;
    case 21: case 22: case 32: goto L_10123d5f;
    case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 23: case 24: case 25: case 26: case 27: case 28: case 29: case 30: case 31: goto L_10123d74;
    default: XI_TRAP(0x123cdfu, "switch");
    }
    return 0;
L_10123af9: ;
    eax = xi_ld32(XI_PTR(unsigned char *, 0x1036db18u + edi * 8u));
    zf = xi_ld32(XI_PTR(unsigned char *, 0x1036db18u + edi * 8u)) == 0u;
    goto L_10123b02;
L_10123ce6: ;
    if ((uint8_t)ebx == 0u) goto L_10123c35;
L_10123cee: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) == 0x1du)
    {
        if (arg3 == 4u)
        {
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t48 = (Cell_TestAny1DOr9D(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t49 = (*out_edx);
            arg_0x8 = (uint32_t)((uint8_t)t48);
            edx = t49;
        }
    }
    else
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if (eax == 0x2au)
        {
            if (arg3 == 4u)
            {
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t46 = (Cell_TestAny2AOr36(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t47 = (*out_edx);
                arg_0x8 = (uint32_t)((uint8_t)t46);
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
                    pnx_esp = pnx_sp0_src - 0x10u;
                    t44 = (Cell_TestAny38Or0B8(out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t45 = (*out_edx);
                    arg_0x8 = (uint32_t)((uint8_t)t44);
                    edx = t45;
                }
            }
            else
            {
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x10u;
                t42 = FsKeyboard_is_plain_key_down(eax, arg3, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
                t43 = (*out_edx);
                arg_0x8 = (uint32_t)((uint8_t)t42);
                edx = t43;
            }
        }
    }
    goto L_10123c9f;
L_10123d5f: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t63 = CTkMouse_fn_10125f70(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), 1u, eax, ebx, (*out_edx), esi, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_edx);
    *out_edx = t64;
    return (t63 & 0xffffff00u) | arg_0x8;
L_10123d74: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t65 = CTkMouse_fn_10125f70(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), 0u, eax, ebx, (*out_edx), esi, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
L_10123d81: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | arg_0x8;
L_10123d89: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
