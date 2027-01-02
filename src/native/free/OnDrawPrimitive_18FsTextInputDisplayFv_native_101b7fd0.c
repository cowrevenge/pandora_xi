/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7fd0 */
#define XI_TYPED
#include "OnDrawPrimitive_18FsTextInputDisplayFv_native_101b7fd0.h"
#include "CTkChat_OnDrawPrimitive_shared_step_100a3740.h"
#include "CTkChat_OnDrawPrimitive_shared_step_a_101cb860.h"
#include "CTkChat_OnDrawPrimitive_shared_step_c_101c8fb0.h"
#include "CTkChat_draw_chat_mode_label_100a3800.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextInputDisplay_FsTextInputDisplay__openModeTag_101b8cc0.h"
#include "FsTextInputDisplay__closeModeTag_101b8cb0.h"
#include "FsTextInputDisplay__filterSpecialCharacters_101b8d70.h"
#include "FsTextInputDisplay__findMode_101b8c80.h"
#include "FsTextInput_reset_draw_colors_10190810.h"
#include "TextInputFiles_Nop_101908d0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "draw_string_101c9780.h"

void OnDrawPrimitive_18FsTextInputDisplayFv_native(struct o_101b7fd0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2520)))
#define l_9d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2516)))
#define l_9d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-2512)))
#define l_9cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2508)))
#define l_9c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2504)))
#define l_9c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2500)))
#define l_9c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2496)))
#define l_9bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-2492)))
#define l_9b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2488)))
#define l_9b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2484)))
#define l_9b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2480)))
#define l_9ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-2476)))
#define l_9a8 (*(struct o_1008a350_v70 *)(uintptr_t)(xi_my + (-2472)))
#define l_9a4 (*(struct o_10008020_v122 *)(uintptr_t)(xi_my + (-2468)))
#define l_9a0 (*(uint16_t *)(uintptr_t)(xi_my + (-2464)))
#define l_99e (*(uint16_t *)(uintptr_t)(xi_my + (-2462)))
#define l_99c (*(uintptr_t *)(uintptr_t)(xi_my + (-2460)))
#define l_998 (*(uint16_t *)(uintptr_t)(xi_my + (-2456)))
#define l_996 (*(uint16_t *)(uintptr_t)(xi_my + (-2454)))
#define l_994 (*(uint16_t *)(uintptr_t)(xi_my + (-2452)))
#define l_992 (*(uint16_t *)(uintptr_t)(xi_my + (-2450)))
#define l_990 (*(uintptr_t *)(uintptr_t)(xi_my + (-2448)))
#define l_98c (*(uint32_t *)(uintptr_t)(xi_my + (-2444)))
#define l_988 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-2440)))
#define l_968 (*(struct o_n23221 *)(uintptr_t)(xi_my + (-2408)))
#else
    struct o_10005a40_v6732 l_9d8;
    struct o_10005a40_v6732 l_9d4;
    struct o_10005a40_v6146 l_9d0;
    struct o_10005a40_v6732 l_9cc;
    struct o_10005a40_v6732 l_9c8;
    struct o_10005a40_v6732 l_9c4;
    struct o_10005a40_v6732 l_9c0;
    struct o_10005a40_v6732 l_9bc;
    struct o_100013c0_t3 l_9b8;
    struct o_100013c0_t3 l_9b4;
    struct o_100013c0_t3 l_9b0;
    struct o_100013c0_t3 l_9ac;
    struct o_1008a350_v70 l_9a8;
    struct o_10008020_v122 l_9a4;
    uint16_t l_9a0;
    uint16_t l_99e;
    uintptr_t l_99c;
    uint16_t l_998;
    uint16_t l_996;
    uint16_t l_994;
    uint16_t l_992;
    uintptr_t l_990;
    uint32_t l_98c;
    struct x_menu_conf1 l_988;
    struct o_n23221 l_968;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1013a3e0_v2 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    struct o_1013a3e0_v2 *t16;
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
    uint32_t t36;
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
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_9ac.f_0 = in_ebx;
    l_9b0.f_0 = in_ebp;
    l_9b4.f_0 = in_esi;
    l_9b8.f_0 = in_edi;
    t1 = self->f_8;
    l_998 = (uint16_t)0u;
    l_996 = (uint16_t)0u;
    l_994 = (uint16_t)0u;
    l_992 = (uint16_t)0u;
    if (t1 == 0)
    {
        ecx = (uintptr_t)t1;
        l_9bc.f_0 = (uintptr_t)(&g_1037c8b0);
        TextInputFiles_Nop();
        ebp = 0x64u;
        edi = 0x64u;
    }
    else
    {
        ecx = (uintptr_t)t1;
        l_9bc.f_0 = (uintptr_t)(&l_998);
        (XI_AT(-2496) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1013a3e0_v2 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_998), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
        ebp = ((uint32_t)((int16_t)l_996)) + 3u;
        edi = ((uint32_t)((int16_t)l_998)) + 2u;
    }
    l_9bc.f_0 = 0x168u;
    l_9c0.f_0 = (uintptr_t)(&l_968);
    self->f_1c->f_f11d = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_968);
    t2 = XI_CALL_AT(-2488, (uintptr_t)self->f_1c->f_0->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_1c, (uintptr_t)0u, 2u, (uintptr_t)(&l_968), (uintptr_t)0x168u);
    t3 = self->f_20;
    l_9a8.f_0_1 = (uint8_t)0u;
    if (((int32_t)t3) < 25)
    {
        eax = t3;
        ebx = t2;
        if (((int32_t)eax) >= 10)
        {
            l_9a8.f_0_1 = (uint8_t)1u;
        }
        self->f_20 = (uint32_t)((uint32_t)eax + 1u);
    }
    else
    {
        ebx = t2;
        self->f_20 = 0u;
    }
    t4 = l_9a8.f_0_4;
    l_9bc.f_0 = t4;
    t5 = self->f_34;
    l_9c0.f_0 = t5;
    l_9c4.f_0 = ebp;
    l_9c8.f_0 = edi;
    l_9cc.f_0 = ebx;
    l_9d0.f_0 = (uintptr_t)(&l_968);
    *out_eax = (uintptr_t)(&l_968);
    *out_edx = t5;
    t6 = XI_CALL_AT(-2488, (uintptr_t)c_101b8660, 0x2u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 6u, (uintptr_t)(&l_968), (uintptr_t)ebx, (uintptr_t)edi, (uintptr_t)ebp, (uintptr_t)t5, (uintptr_t)t4);
    t7 = (uint32_t)(*out_ecx);
    t8 = (uint32_t)(*out_edx);
    l_9bc.f_0 = 0x80808080u;
    t9 = FsTextInput_reset_draw_colors();
    l_9bc.f_0 = ebx;
    l_9c0.f_0 = (uintptr_t)(&l_968);
    l_9c4.f_0 = 0x20u;
    l_9c8.f_0 = (uintptr_t)(&l_988);
    *out_edx = (uintptr_t)(&l_988);
    FsTextInputDisplay__filterSpecialCharacters(ebx, (uint8_t *)(&l_988), 0x20u, (uint8_t *)(&l_968), t9);
    t10 = (*out_edx);
    l_9bc.f_0 = (uintptr_t)(&l_988);
    *out_eax = (uintptr_t)(&l_988);
    *out_edx = t10;
    t11 = FsTextInputDisplay__findMode(&l_988, (*out_edx), out_edx);
    t12 = (*out_edx);
    if (t11 == self->f_2c)
    {
        edx = t12;
    }
    else
    {
        eax = self->f_2c;
        edx = t12;
        edi = t11;
        l_9bc.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        FsTextInputDisplay__closeModeTag((struct o_101b8cb0_0 *)self);
        t13 = 0u;
        t14 = (*out_edx);
        l_9bc.f_0 = edi;
        *out_edx = t14;
        (FsTextInputDisplay_FsTextInputDisplay__openModeTag((struct o_101b8cb0_0 *)self, edi, &pnx_callee_eax), pnx_callee_eax);
        t15 = (*out_edx);
        self->f_2c = edi;
        edx = t15;
    }
    if (self->f_30 == 0)
    {
        eax = self->f_30;
        goto L_101b8288;
    }
    eax = self->f_30;
    l_9a4.f_0_2 = (uint16_t)0u;
    l_9bc.f_0 = (uintptr_t)(&l_9a4);
    t16 = self->f_8;
    ((struct o_10008020_v122 *)((unsigned char *)&l_9a4.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_9a0 = (uint16_t)0u;
    l_99e = (uint16_t)0u;
    (XI_AT(-2496) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t16, (*out_edi), (*out_esi), (uintptr_t)(&l_9a4), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    l_9bc.f_0 = 0u;
    l_9c0.f_0 = 0u;
    l_9c4.f_0 = 0x80808080u;
    t17 = ((uint32_t)((int16_t)((struct o_10008020_v122 *)((unsigned char *)&l_9a4.f_0_4 + 2))->f_0_2)) - 0xcu;
    l_9c8.f_0 = t17;
    t18 = (uint32_t)((int16_t)l_9a4.f_0_2);
    l_9cc.f_0 = t18;
    *out_eax = t18;
    *out_edx = t17;
    {
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-2512) YmMenuShape_Draw(0u, self->f_30, 0u, t18, t17, 0x80808080u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    if (self->f_2c != 0xbu)
    {
        eax = t19;
        edx = t20;
    }
    else
    {
        eax = t19;
        edx = t20;
        l_9bc.f_0 = (uintptr_t)(&l_99c);
        l_9c0.f_0 = 1u;
        *out_eax = eax;
        *out_edx = edx;
        t21 = CTkChat_OnDrawPrimitive_shared_step((void *)(&l_99c), 1u, (struct o_10004ed0_0 *)(&l_99c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        t22 = (*out_edx);
        if (t21 == 0)
        {
            eax = t21;
            edx = t22;
        }
        else
        {
            eax = t21;
            t23 = l_99c;
            l_9bc.f_0 = t23;
            l_9c0.f_0 = eax;
            t24 = ((struct o_10008020_v122 *)((unsigned char *)&l_9a4.f_0_4 + 2))->f_0_4 - 0xcu;
            l_9c4.f_0 = t24;
            t25 = l_9a4.f_0_4 + 0x42u;
            l_9c8.f_0 = t25;
            *out_eax = t24;
            *out_edx = t23;
            {
                l_9b8.f_0 = l_9b8.f_0;
                l_9b4.f_0 = l_9b4.f_0;
                l_9b0.f_0 = l_9b0.f_0;
                l_9ac.f_0 = l_9ac.f_0;
                l_9a8.f_0_4 = l_9a8.f_0_4;
                pnx_callee_eax = (*out_eax);
                t26 = ((XI_AT(-2508) draw_string(t25, t24, eax, t23, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
            }
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    }
    if (self->f_2c == 6u)
    {
        esi = self->f_2c;
        goto L_101b8165;
    }
    esi = self->f_2c;
    if (esi == 0xcu)
    {
        goto L_101b8165;
    }
    if (esi != 0xdu)
    {
        goto L_101b8288;
    }
L_101b8165:;
    l_9a8.f_0_1 = (uint8_t)1u;
    if (esi != 0xcu)
    {
        if (esi == 0xdu)
        {
            l_9a8.f_0_1 = (uint8_t)3u;
        }
    }
    else
    {
        l_9a8.f_0_1 = (uint8_t)2u;
    }
    l_9bc.f_0 = (uintptr_t)(&l_9a8);
    l_9c0.f_0 = (uintptr_t)(&l_990);
    l_9c4.f_0 = (uintptr_t)(&l_98c);
    l_9c8.f_0 = (uintptr_t)(&l_99c);
    t28 = l_9a8.f_0_4;
    l_9cc.f_0 = t28;
    *out_eax = t28;
    *out_edx = (uintptr_t)(&l_99c);
    {
        pnx_callee_eax = (*out_eax);
        t29 = (CTkChat_draw_chat_mode_label(t28, (struct o_10004ed0_0 *)(&l_99c), (uintptr_t)(&l_98c), (void *)(&l_990), (struct o_10004ed0_0 *)(&l_9a8), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t30 = (*out_edx);
    if (t29 == 0)
    {
        eax = t29;
        edx = t30;
        goto L_101b8288;
    }
    eax = t29;
    if (l_99c != 0)
    {
        ecx = l_99c;
        goto L_101b81da;
    }
    t31 = l_9a8.f_0_4;
    l_9bc.f_0 = t31;
    l_9c0.f_0 = eax;
    t32 = ((struct o_10008020_v122 *)((unsigned char *)&l_9a4.f_0_4 + 2))->f_0_4 - 0xcu;
    l_9c4.f_0 = t32;
    t33 = l_9a4.f_0_4 + 0x42u;
    l_9c8.f_0 = t33;
    *out_eax = t33;
    *out_edx = t32;
    {
        l_9b8.f_0 = l_9b8.f_0;
        l_9b4.f_0 = l_9b4.f_0;
        l_9b0.f_0 = l_9b0.f_0;
        l_9ac.f_0 = l_9ac.f_0;
        l_9a8.f_0_4 = l_9a8.f_0_4;
        pnx_callee_eax = (*out_eax);
        t34 = ((XI_AT(-2508) draw_string(t33, t32, eax, t31, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t35 = (*out_edx);
    *out_ebx = l_9ac.f_0;
    *out_esi = l_9b4.f_0;
    *out_edi = l_9b8.f_0;
    *out_ebp = l_9b0.f_0;
    *out_edx = t35;
    {
        *out_eax = t34;
        return;
    }
L_101b81da:;
    l_9bc.f_0 = 0u;
    t36 = ((struct o_101b7fd0_v100 *)ecx)->f_6_2;
    t37 = (((((((struct o_101b7fd0_v100 *)ecx)->f_7_1 & 0xfu) * 0xdu) + 0x38u) | ((((t36 >> 4u) & 0xfu) * 0xd00u) + 0x3800u)) | ((((t36 & 0xfu) * 0xdu) << 0x10u) + 0x380000u)) | 0x80000000u;
    l_9c0.f_0 = t37;
    l_9c4.f_0 = 0u;
    l_9c8.f_0 = 0x3f000000u;
    t38 = ((struct o_10008020_v122 *)((unsigned char *)&l_9a4.f_0_4 + 2))->f_0_4 - 0xeu;
    l_9cc.f_0 = t38;
    t39 = l_9a4.f_0_4 + 0x42u;
    l_9d0.f_0 = t39;
    t40 = (uint8_t)l_98c;
    l_9d4.f_0 = t40;
    t41 = l_990;
    l_9d8.f_0 = t41;
    *out_eax = t40;
    *out_edx = t39;
    t42 = CTkChat_OnDrawPrimitive_shared_step_a(t41, t40, (*out_eax));
    t43 = (*out_edx);
    l_9d4.f_0 = t42;
    t44 = (uintptr_t)g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t44;
        ((XI_AT(-2520) CTkItemData_IsLoaded(t42, l_9d0.f_0, l_9cc.f_0, 0x3f000000u, 0u, l_9c0.f_0, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t45 = (*out_ecx);
    t46 = l_9a8.f_0_4;
    l_9bc.f_0 = t46;
    t47 = l_99c + 9u;
    l_9c0.f_0 = t47;
    *out_eax = t47;
    {
        *out_ecx = t45;
        t48 = (CTkChat_OnDrawPrimitive_shared_step_c(t47, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    l_9c0.f_0 = t48;
    t49 = ((struct o_10008020_v122 *)((unsigned char *)&l_9a4.f_0_4 + 2))->f_0_4 - 0xcu;
    l_9c4.f_0 = t49;
    t50 = l_9a4.f_0_4 + 0x52u;
    l_9c8.f_0 = t50;
    *out_edx = t50;
    {
        l_9b8.f_0 = l_9b8.f_0;
        l_9b4.f_0 = l_9b4.f_0;
        l_9b0.f_0 = l_9b0.f_0;
        l_9ac.f_0 = l_9ac.f_0;
        l_9a8.f_0_4 = l_9a8.f_0_4;
        pnx_callee_eax = (*out_eax);
        t51 = ((XI_AT(-2508) draw_string(t50, t49, t48, l_9bc.f_0, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
L_101b8288:;
    *out_ebx = l_9ac.f_0;
    *out_esi = l_9b4.f_0;
    *out_edi = l_9b8.f_0;
    *out_ebp = l_9b0.f_0;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_968
#undef l_988
#undef l_98c
#undef l_990
#undef l_992
#undef l_994
#undef l_996
#undef l_998
#undef l_99c
#undef l_99e
#undef l_9a0
#undef l_9a4
#undef l_9a8
#undef l_9ac
#undef l_9b0
#undef l_9b4
#undef l_9b8
#undef l_9bc
#undef l_9c0
#undef l_9c4
#undef l_9c8
#undef l_9cc
#undef l_9d0
#undef l_9d4
#undef l_9d8

/* the judge's shim includes this file and calls it with 32-bit words */
#define OnDrawPrimitive_18FsTextInputDisplayFv_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) OnDrawPrimitive_18FsTextInputDisplayFv_native((struct o_101b7fd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
