/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e4380 */
#define XI_TYPED
#include "YkWndClinkItem_YkWndClinkItem_OnDestroy_a_101e4380.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "operator_delete_10311bf0.h"

uintptr_t YkWndClinkItem_YkWndClinkItem_OnDestroy_a(uint32_t pnx_entry, struct o_101e4380_1 *self, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, struct o_101e4380_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    struct o_101e4380_1 *t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            self = ((struct o_101e4380_1 *)(*out_ecx));
            in_edx = (*out_edx);
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101e43a5;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e4380_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101e43ac;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e4380_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101e43c2;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e4380_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101e43ce;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e4380_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101e43d5;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (uintptr_t)((struct o_101e4380_1 *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_esi = l_8.f_0;
            goto E_101e43e1;
        default:
            break;
    }
    *((uint8_t *)&g_10663510.p_4) = (uint8_t)0u;
    *(&g_10663510.f_8) = 0u;
    *((uint8_t *)&g_10663510.p_c) = (uint8_t)0u;
    *((uint8_t *)&g_10663510.p_d) = (uint8_t)0u;
    if (self->f_6c == 0u)
    {
        eax = self->f_6c;
        edx = in_edx;
    }
    else
    {
        eax = self->f_6c;
    E_101e43a5:;
        *out_eax = (uint32_t)eax;
        *out_edx = in_edx;
        t1 = XI_CALL_AT(-8, (uintptr_t)((uint32_t)eax), 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0u, (uintptr_t)0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_101e43ac:;
    *out_edx = edx;
    (XI_AT(-16) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037f330), (*out_esi), out_edx));
    t3 = ((struct o_101e4380_1 *)(*out_ecx));
    t4 = (*out_edx);
    if (self->f_70 == 0u)
    {
        ecx = (uintptr_t)t3;
        edx = t4;
    }
    else
    {
        eax = self->f_70;
        ecx = (uintptr_t)t3;
        edx = t4;
    E_101e43c2:;
        (XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t5 = (uint32_t)(*out_ecx);
        t6 = (*out_edx);
        self->f_70 = 0u;
        ecx = t5;
        edx = t6;
    }
E_101e43ce:;
    if (self->f_74 == 0u)
    {
        eax = self->f_74;
    }
    else
    {
        eax = self->f_74;
    E_101e43d5:;
        *out_eax = eax;
        t7 = (uint32_t)(XI_AT(-16) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t8 = (*out_edx);
        self->f_74 = 0u;
        eax = t7;
        edx = t8;
    }
E_101e43e1:;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t9 = (XI_AT(-12) YkWndClinkItem_CloseClinkItem((struct o_101e4570_0 *)self, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi));
    t10 = (*out_edx);
    self->f_65 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = t10;
    return t9;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItem_YkWndClinkItem_OnDestroy_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndClinkItem_YkWndClinkItem_OnDestroy_a(((a0) == 0x101e43a5u ? 1u : (a0) == 0x101e43acu ? 2u : (a0) == 0x101e43c2u ? 3u : (a0) == 0x101e43ceu ? 4u : (a0) == 0x101e43d5u ? 5u : (a0) == 0x101e43e1u ? 6u : 0u), (struct o_101e4380_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (struct o_101e4380_1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
