/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ec140 */
#define XI_TYPED
#include "BlueMagicSetListMenuSubA_OnInitialUpdatePrimitive_101ec140.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

uintptr_t BlueMagicSetListMenuSubA_OnInitialUpdatePrimitive(struct o_101ec140_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_101359c0_v40 l_c;
    struct o_102e5039_v51 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    struct o_1012bf60_v5 *t1;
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
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    l_1c.f_0 = (uintptr_t)(&l_c);
    t1 = self->f_8;
    l_c.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    (XI_AT(-32) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t1, reg_edi, reg_esi, (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = ((struct o_102e5039_v51 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    t4 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    t5 = self->f_44;
    self->f_28 = (uint16_t)((uint16_t)(t3 - (uint32_t)t4));
    if (((uint8_t)t5) == 0u)
    {
        eax = t3 - (uint32_t)t4;
        edx = t4;
        if (self->f_40 == 0u)
        {
            self->f_42 = (uint16_t)((uint16_t)(l_8.f_0_4 - (uint32_t)l_c.f_0_4));
        }
        else
        {
            l_1c.f_0 = 0u;
            l_20.f_0 = 1u;
            l_24.f_0 = 1u;
            l_28.f_0 = eax;
            l_2c.f_0 = 0xfdu;
            l_30.f_0 = edx;
            t13 = l_c.f_0_4;
            l_34.f_0 = t13;
            t14 = (uintptr_t)self->f_8;
            self->f_42 = (uint16_t)0xfdu;
            *out_edx = t13;
            {
                l_24.f_0 = 1u;
                pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
                (XI_AT(-56) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)t14, eax, 1u, 0u, t13, edx, 0xfdu, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t15 = (*out_edx);
            edx = t15;
        }
    }
    else
    {
        eax = t3 - (uint32_t)t4;
        ecx = ((uint32_t)t2 & 0xffffff00u) | t5;
        edx = t4;
        l_1c.f_0 = 0u;
        l_20.f_0 = 1u;
        l_24.f_0 = 1u;
        t6 = self->f_48_2;
        t7 = self->f_4c;
        self->f_28 = (uint16_t)((uint16_t)t7);
        t8 = (ecx & 0xffff0000u) | t7;
        l_28.f_0 = t8;
        t9 = (((uint32_t)eax) & 0xffff0000u) | t6;
        l_2c.f_0 = t9;
        l_30.f_0 = edx;
        t10 = l_c.f_0_4;
        l_34.f_0 = t10;
        t11 = (uintptr_t)self->f_8;
        self->f_42 = (uint16_t)((uint16_t)t9);
        *out_edx = edx;
        {
            l_24.f_0 = 1u;
            pnx_callee_eax = (uintptr_t)((struct o_10005130_9 *)(*out_eax));
            (XI_AT(-56) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)t11, t8, 1u, 0u, t10, edx, t9, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, (struct o_1011a5a0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t12 = (*out_edx);
        edx = t12;
    }
    if (self->f_14 != 0xfffffc19u)
    {
        eax = self->f_14;
        goto L_101ec1f1;
    }
    eax = self->f_14;
    if (self->f_18 == 0xfffffc19u)
    {
        goto L_101ec212;
    }
L_101ec1f1:;
    if (self->f_44 == 0u)
    {
        l_1c.f_0 = 0u;
        l_20.f_0 = 0u;
        l_24.f_0 = (uintptr_t)(&self->f_14);
        *out_eax = eax;
        t16 = CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&self->f_14), 0u, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        eax = t16;
    }
    t17 = self->f_18;
    l_1c.f_0 = t17;
    t18 = self->f_14;
    l_20.f_0 = t18;
    *out_edx = t18;
    t19 = (XI_AT(-36) CTkMenuCtrlData_RePosition(0u, (struct o_10119110_1 *)self->f_8, t18, t17, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, (struct o_10119110_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_101ec212:;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenuSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) BlueMagicSetListMenuSubA_OnInitialUpdatePrimitive((struct o_101ec140_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
