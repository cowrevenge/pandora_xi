/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f2aa0 */
#define XI_TYPED
#include "YkWndItem_update_space_counter_101f2aa0.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gcItemSpaceNumGet_100eb8d0.h"
#include "item_window_draw_gil_and_counts_101cb590.h"

uintptr_t YkWndItem_update_space_counter(uint32_t pnx_entry, struct o_101f2aa0_1 *self, uint32_t arg1, uint32_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_101f2aa0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    void *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_10077ed0_15 *t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10077ed0_15 *t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2ab1;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2ac1;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2ad1;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2add;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2aec;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b0a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b16;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b2a;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b4e;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b57;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b62;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b82;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2b90;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101f2ba4;
        default:
            break;
    }
    if (((uint8_t)arg1) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg1);
        edx = (uint32_t)in_edx;
        goto L_101f2ba4;
    }
E_101f2ab1:;
    *out_eax = *self->f_5c;
    *out_edx = in_edx;
    t1 = *self->f_5c;
    t2 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f2aa0_t32 *)t1)->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
    t3 = (*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_101f2ba4;
    }
    edx = t3;
E_101f2ac1:;
    if (((struct o_10010370_v20 *)g_10666e38)->a_18[(int32_t)((uint32_t)((struct o_10010370_v20 *)g_10666e38)->f_c)] == 0u)
    {
        eax = g_10666e38;
        goto L_101f2b2a;
    }
    eax = g_10666e38;
E_101f2ad1:;
    *out_eax = eax;
    *out_edx = *self->f_5c;
    t4 = *self->f_5c;
    t5 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f2aa0_t32 *)t4)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 0u);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        goto L_101f2b2a;
    }
    eax = t5;
    edx = t6;
E_101f2add:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t8 = (*out_edx);
    if (((int32_t)t7) >= ((int16_t)self->f_54))
    {
        eax = t7;
        goto L_101f2b2a;
    }
    eax = t7;
    ecx = (uint32_t)((int16_t)self->f_54);
    edx = t8;
E_101f2aec:;
    *out_eax = eax;
    t9 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)(intptr_t)3u, out_ecx);
    t10 = ((uint8_t)t9) - 1u;
    *out_eax = t10;
    *out_edx = *self->f_5c;
    t11 = (uintptr_t)self->f_5c;
    t12 = *self->f_5c;
    t13 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f2aa0_t32 *)t12)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t11, (uintptr_t)0u, 0u);
    t14 = ((void *)(*out_ecx));
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        ecx = (uintptr_t)t14;
        edx = t15;
        edi = t10;
    }
    else
    {
        eax = t13;
        ecx = (uintptr_t)t14;
        edx = t15;
        edi = t10;
    E_101f2b0a:;
        *out_edx = edx;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            t16 = gcItemSpaceNumGet(((void *)ecx), 3u, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
        edi = (uint32_t)edi - (uint32_t)t16;
    }
E_101f2b16:;
    t19 = ((uint32_t)eax & 0xffff0000u) | self->f_54;
    *out_eax = t19;
    *out_edx = edx;
    t20 = (XI_AT(-24) item_window_draw_gil_and_counts(t19, edi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t21;
    return t20;
L_101f2b2a:;
E_101f2b2a:;
    t22 = ((uint32_t)eax & 0xffff0000u) | self->f_50;
    *out_eax = t22;
    *out_edx = (uintptr_t)(&self->p_68);
    t23 = *self->f_5c;
    t24 = (uint32_t)YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), out_ecx);
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f2aa0_t32 *)t23)->f_4c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_5c, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)t22, (uintptr_t)(&self->p_68), (uintptr_t)(&self->p_78));
    t27 = (*out_edx);
    if (((uint8_t)t26) != 0u)
    {
        eax = t26;
        edx = t27;
    }
    else
    {
    E_101f2b4e:;
        eax = (uintptr_t)(&self->p_78);
        ecx = 8u;
        edi = 0u;
    L_101f2b57:;
    E_101f2b57:;
        if (ecx != 1u)
        {
            ecx = (uint32_t)ecx - 1u;
            edi = (uint32_t)edi + ((uint32_t)((int16_t)(*((uint16_t *)eax))));
            eax = (uintptr_t)(((uint16_t *)eax) + (1));
            goto L_101f2b57;
        }
        ecx = (uint32_t)ecx - 1u;
        edx = (uint32_t)((int16_t)(*((uint16_t *)eax)));
        edi = (uint32_t)edi + ((uint32_t)((int16_t)(*((uint16_t *)eax))));
    E_101f2b62:;
        t28 = self->f_64;
        *out_eax = (uintptr_t)t28;
        t29 = (uint32_t)gcItemMaxSpaceGet((struct o_100eb940_1 *)t28, out_ecx);
        t30 = ((uint8_t)t29) - 1u;
        *out_eax = t30;
        *out_edx = *self->f_5c;
        t31 = (uintptr_t)self->f_5c;
        t32 = *self->f_5c;
        t33 = XI_CALL_AT(-12, (uintptr_t)((struct o_101f2aa0_t32 *)t32)->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)t31, (uintptr_t)0u, 0u);
        t34 = (*out_ecx);
        t35 = (*out_edx);
        if (((uint8_t)t33) == 0u)
        {
            eax = t33;
            ecx = t34;
            edx = t35;
            ebx = t30;
        }
        else
        {
            ecx = t34;
            edx = t35;
            ebx = t30;
        E_101f2b82:;
            t36 = self->f_64;
            *out_ebx = ebx;
            *out_edx = edx;
            {
                l_c.f_0 = in_edi;
                l_8.f_0 = in_esi;
                t37 = (uint32_t)gcItemSpaceNumGet(((void *)ecx), (uintptr_t)t36, (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
            }
            t38 = (*out_ecx);
            t39 = (*out_edx);
            eax = t37;
            ecx = t38;
            edx = t39;
            ebx = (uint32_t)ebx - t37;
        }
    E_101f2b90:;
        t40 = (((uint32_t)ecx & 0xffff0000u) | ((uint16_t)(self->f_50 - self->f_54))) - (uint32_t)edi;
        *out_eax = eax;
        *out_edx = edx;
        t41 = (XI_AT(-24) item_window_draw_gil_and_counts(t40, ebx, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0u, out_ecx, out_edx));
        t42 = (*out_edx);
        eax = t41;
        edx = t42;
    }
L_101f2ba4:;
E_101f2ba4:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_update_space_counter(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) YkWndItem_update_space_counter(((a0) == 0x101f2ab1u ? 1u : (a0) == 0x101f2ac1u ? 2u : (a0) == 0x101f2ad1u ? 3u : (a0) == 0x101f2addu ? 4u : (a0) == 0x101f2aecu ? 5u : (a0) == 0x101f2b0au ? 6u : (a0) == 0x101f2b16u ? 7u : (a0) == 0x101f2b2au ? 8u : (a0) == 0x101f2b4eu ? 9u : (a0) == 0x101f2b57u ? 10u : (a0) == 0x101f2b62u ? 11u : (a0) == 0x101f2b82u ? 12u : (a0) == 0x101f2b90u ? 13u : (a0) == 0x101f2ba4u ? 14u : 0u), (struct o_101f2aa0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_101f2aa0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
