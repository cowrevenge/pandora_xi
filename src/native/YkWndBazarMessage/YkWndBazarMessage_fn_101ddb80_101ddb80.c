/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddb80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndBazarMessage_fn_101ddb80_101ddb80.h"
#include "gcUserMessageSetWithType_100e5980.h"
#include "menu_itemctrl_fn_101dd4e0_101dd4e0.h"
#include "menu_itemctrl_fn_101dd520_101dd520.h"
#include "menu_itemctrl_fn_101dd5a0_101dd5a0.h"

uint32_t YkWndBazarMessage_fn_101ddb80(struct o_101ddb80_0 *self, struct o_10004f10_18 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x8, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_7c (*(struct o_10015510_v188 *)(uintptr_t)(xi_my + (-124)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_10015510_v188 l_7c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t cf;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_84.f_0 = in_ebx;
    l_88.f_0 = in_ebp;
    l_8c.f_0 = in_esi;
    l_90.f_0 = in_edi;
    if (((int32_t)arg_0x8) <= 0)
    {
        eax = arg_0x8;
        goto L_101ddbf3;
    }
    eax = arg_0x8;
    if (((int32_t)eax) >= 4)
    {
        goto L_101ddbf3;
    }
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 0u;
L_101ddba2:;
    t1 = *(uint32_t *)(r_1037f050 + ((int32_t)ebx) * XI_BY(8, 12));
    l_94.f_0 = t1;
    l_98.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    t2 = XI_CALL_AT(-136, (uintptr_t)c_10314060, 0x2u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)arg1, (uintptr_t)t1, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t4;
        goto L_101ddc02;
    }
    ecx = t3;
    edx = t4;
    eax = (uintptr_t)arg1;
    esi = (uintptr_t)(*(struct o_10004f10_18 **)(r_1037f050 + 4 + ((int32_t)ebx) * XI_BY(8, 12)));
L_101ddbc0:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_101ddbe4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_101ddbe0;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_101ddbe4;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (edx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_101ddbc0;
    }
L_101ddbe0:;
    eax = 0u;
L_101ddbe9:;
    if (eax == 0)
    {
        goto L_101ddc02;
    }
    if (((int32_t)(ebx + 1u)) < 7)
    {
        ebx = ebx + 1u;
        goto L_101ddba2;
    }
L_101ddbf3:;
    *out_ebx = in_ebx;
    return (uint32_t)eax & 0xffffff00u;
L_101ddbe4:;
    eax = ((-cf) + 1u) - cf;
    goto L_101ddbe9;
L_101ddc02:;
    if (((int32_t)ebx) < 0)
    {
        goto L_101ddbf3;
    }
    if (((int32_t)ebx) >= 7)
    {
        goto L_101ddbf3;
    }
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        goto L_101ddbf3;
    }
    eax = self->f_8;
    if (ebx != 6u)
    {
        if (ebx == 5u)
        {
            arg_0x8 = 1u;
        }
    }
    else
    {
        arg_0x8 = 3u;
    }
    l_94.f_0 = 5u;
    l_98.f_0 = 2u;
    t5 = (uint8_t)arg_0x8;
    self->f_17 = (uint8_t)((uint8_t)(((((uint8_t)ebx) * 0x10u) + 0x10u) | (t5 & 0xfu)));
    *out_ebx = (ebx & 0xffffff00u) | ((uint8_t)(((((uint8_t)ebx) * 0x10u) + 0x10u) | (t5 & 0xfu)));
    *out_edx = edx;
    t6 = (uint8_t)arg_0x8;
    {
        pnx_callee_eax = reg_eax;
        t7 = (menu_itemctrl_fn_101dd520((uintptr_t)self, 2u, 5u, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (uint32_t)(*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_101ddc5f;
    }
    eax = t7;
    edx = t8;
    ebx = (ebx & 0xffffff00u) | ((uint8_t)(((((uint8_t)ebx) * 0x10u) + 0x10u) | (t5 & 0xfu)));
    if (((uint8_t)ebx) == self->f_18)
    {
        goto L_101ddc9b;
    }
L_101ddc5f:;
    l_94.f_0 = 2u;
    *out_edx = edx;
    t9 = menu_itemctrl_fn_101dd4e0((struct o_101dd4e0_0 *)self, 2u);
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (((uint8_t)t9) != 0u)
    {
        ecx = t10;
    }
    else
    {
        eax = t9;
        edx = t11;
        l_94.f_0 = 5u;
        l_98.f_0 = 2u;
        l_9c.f_0 = (uintptr_t)(&l_7c);
        menu_itemctrl_fn_101dd5a0((struct o_101dd5a0_0 *)self, 2u, 5u, 0u, (uintptr_t)(&l_7c), out_ecx, out_edx);
        t12 = (*out_ecx);
        ecx = t12;
    }
    l_94.f_0 = (uintptr_t)(&l_7c);
    t13 = (uint32_t)((int8_t)self->f_17);
    l_98.f_0 = t13;
    *out_ecx = ecx;
    t14 = (XI_AT(-156) gcUserMessageSetWithType(t13, (uintptr_t)(&l_7c), 0u, &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_ecx);
    self->f_18 = (uint8_t)self->f_17;
    eax = t14;
L_101ddc9b:;
    *out_ebx = l_84.f_0;
    *out_esi = l_8c.f_0;
    *out_edi = l_90.f_0;
    *out_ebp = l_88.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_7c
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_fn_101ddb80(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) YkWndBazarMessage_fn_101ddb80((struct o_101ddb80_0 *)(uintptr_t)(a0), (struct o_10004f10_18 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
