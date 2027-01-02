/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6b20 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6b20_101d6b20.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"
#include "menu_roomlist_fn_101d6a70_101d6a70.h"

uint32_t menu_roomlist_fn_101d6b20(uint32_t pnx_entry, struct o_101d6b20_1 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, struct o_101d6b20_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b28;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b2c;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b32;
        case 4:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b42;
        case 5:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b45;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b4c;
        case 7:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b52;
        case 8:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b56;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b5d;
        case 10:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b63;
        case 11:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b6b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b72;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b77;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b7d;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6b91;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6ba7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d6bac;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (menu_roomlist_fn_101d6a70((struct o_101d6a70_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101d6b28:;
    if (eax != 0)
    {
        goto L_101d6b32;
    }
E_101d6b2c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_101d6b32:;
E_101d6b32:;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        ecx = ((struct o_10023bd0_v525 *)eax)->f_2;
        goto L_101d6b52;
    }
E_101d6b42:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_101d6bac;
    }
E_101d6b45:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    t3 = XI_CALL_AT(-4, (uintptr_t)c_101d6b10, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)edx, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101d6b4c:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101d6b52:;
E_101d6b52:;
    if (ecx != 0)
    {
        goto L_101d6b63;
    }
E_101d6b56:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 5u;
    t5 = XI_CALL_AT(-4, (uintptr_t)c_101d6b10, 0x6u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)edx, 0u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101d6b5d:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101d6b63:;
E_101d6b63:;
    if (((uint16_t)arg2) != 5u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 5u;
        goto L_101d6b7d;
    }
E_101d6b6b:;
    if (self->f_51 != 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | self->f_51;
        goto L_101d6b7d;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 5u) & 0xffffff00u) | self->f_51;
E_101d6b72:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-8) YmSePlayBeep((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101d6b77:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101d6b7d:;
E_101d6b7d:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1c3u, (*out_edx), 0xcu, 0x1c3u, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101d6b91:;
    *out_eax = eax;
    *out_edx = edx;
    t11 = g_10664520;
    t12 = (uint32_t)(XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t11, 0u, 0u, 1u, 0u, (uintptr_t)c_101d6ab0, 0u, eax, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_101d6ba7:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = (XI_AT(-8) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
L_101d6bac:;
E_101d6bac:;
    *out_esi = in_esi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6b20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) menu_roomlist_fn_101d6b20(((a0) == 0x101d6b28u ? 1u : (a0) == 0x101d6b2cu ? 2u : (a0) == 0x101d6b32u ? 3u : (a0) == 0x101d6b42u ? 4u : (a0) == 0x101d6b45u ? 5u : (a0) == 0x101d6b4cu ? 6u : (a0) == 0x101d6b52u ? 7u : (a0) == 0x101d6b56u ? 8u : (a0) == 0x101d6b5du ? 9u : (a0) == 0x101d6b63u ? 10u : (a0) == 0x101d6b6bu ? 11u : (a0) == 0x101d6b72u ? 12u : (a0) == 0x101d6b77u ? 13u : (a0) == 0x101d6b7du ? 14u : (a0) == 0x101d6b91u ? 15u : (a0) == 0x101d6ba7u ? 16u : (a0) == 0x101d6bacu ? 17u : 0u), (struct o_101d6b20_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (struct o_101d6b20_1 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
