/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102228b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SortConfirmMenu_OnKeyDown_102228b0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t SortConfirmMenu_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uint32_t arg2, uintptr_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228bd;
        case 2:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228c0;
        case 3:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228c7;
        case 4:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228d9;
        case 5:
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228e1;
        case 6:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228e4;
        case 7:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228eb;
        case 8:
            eax = (uint32_t)(*out_eax);
            in_edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228f0;
        case 9:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_102228f7;
        case 10:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022290c;
        case 11:
            eax = (uint32_t)(*out_eax);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1022291b;
        default:
            break;
    }
    if (((uint32_t)((int16_t)((uint16_t)arg_0x4))) == 5u)
    {
        goto L_102228d9;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)arg_0x4))) - 5u;
E_102228bd:;
    if (((uint32_t)eax) == 1u)
    {
        goto L_102228e4;
    }
    eax = ((uint32_t)eax) - 1u;
E_102228c0:;
    if (((struct o_102228b0_1 *)self)->a_0[0].f_1c_4 == 0)
    {
        edx = in_edx;
        goto L_1022291b;
    }
    esi = ((struct o_102228b0_1 *)self)->a_0[0].f_1c_4;
E_102228c7:;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        reg_ecx = g_105781f8;
        t1 = (uint32_t)(XI_AT(-16) CTkHelp_SetHelpString((*out_eax), esi, 1u, &reg_ecx, out_edx));
    }
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edx = t2;
    return t1;
L_102228d9:;
E_102228d9:;
    if (((uint32_t)((int16_t)arg2)) == 1u)
    {
        goto L_102228eb;
    }
E_102228e1:;
    if (((uint32_t)((int16_t)arg2)) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 2u;
        edx = in_edx;
        goto L_1022291b;
    }
L_102228e4:;
E_102228e4:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
L_102228f0:;
E_102228f0:;
    if (((struct o_102228b0_1 *)self)->a_0[0].f_14_4 == 0)
    {
        eax = ((struct o_102228b0_1 *)self)->a_0[0].f_14_4;
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102228b0_1 *)self)->a_0[0].f_14_4;
    E_102228f7:;
        t3 = arg_0x4;
        t4 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        *out_eax = eax;
        *out_edx = t4;
        t5 = XI_CALL_AT(-4, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 2u, (uintptr_t)t4, (uintptr_t)t3);
        t6 = (*out_edx);
        ((struct o_102228b0_1 *)self)->a_0[0].f_14_4 = 0u;
        eax = t5;
        edx = t6;
    }
E_1022290c:;
    *out_eax = eax;
    *out_edx = edx;
    t7 = (XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1038610c), (*out_esi), out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
L_1022291b:;
E_1022291b:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
L_102228eb:;
E_102228eb:;
    arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)1u)) << 0);
    goto L_102228f0;
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define SortConfirmMenu_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a6) SortConfirmMenu_OnKeyDown(((a0) == 0x102228bdu ? 1u : (a0) == 0x102228c0u ? 2u : (a0) == 0x102228c7u ? 3u : (a0) == 0x102228d9u ? 4u : (a0) == 0x102228e1u ? 5u : (a0) == 0x102228e4u ? 6u : (a0) == 0x102228ebu ? 7u : (a0) == 0x102228f0u ? 8u : (a0) == 0x102228f7u ? 9u : (a0) == 0x1022290cu ? 10u : (a0) == 0x1022291bu ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
