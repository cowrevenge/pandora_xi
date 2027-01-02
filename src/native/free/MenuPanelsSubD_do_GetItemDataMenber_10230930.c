/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10230930 */
#define XI_TYPED
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

uintptr_t MenuPanelsSubD_do_GetItemDataMenber(uint32_t pnx_entry, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10001520_v178 *machine_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edx = in_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023093b;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230946;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023095d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230967;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230978;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_10230986;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023098f;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023099a;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct x_XiDateTime *)(*out_ecx));
            edi = (uintptr_t)machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_1023099f;
        default:
            break;
    }
    if ((g_104807ec.f_0_1 & 2u) == 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | g_104807ec.f_0_1;
        goto L_1023099a;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | g_104807ec.f_0_1;
E_1023093b:;
    if (((uint16_t)arg1) < 0xe000u)
    {
        goto L_1023099a;
    }
E_10230946:;
    *out_eax = (uint16_t)arg1;
    t1 = (XI_AT(-16) CTkItemData_GetItemDataMenber(0u, (uintptr_t)g_10621808, (uint16_t)arg1, (*out_eax), reg_ebp, reg_ebx, (*out_edi), reg_edx, (*out_esi), reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi));
    if (t1 == 0)
    {
        eax = t1;
        goto L_1023099a;
    }
    eax = t1;
E_1023095d:;
    if (((struct o_10230930_v54 *)eax)->f_1564 == 0)
    {
        goto L_1023099a;
    }
    edi = (uintptr_t)((struct o_10230930_v54 *)eax)->f_1564;
E_10230967:;
    ecx = (uintptr_t)(g_104804e0);
L_10230978:;
E_10230978:;
    if (((uint16_t)((uint32_t)arg1 + 0x2000u)) != ((uint32_t)(*((uintptr_t *)ecx)) & 0xfffu))
    {
        eax = *((uintptr_t *)ecx);
        goto L_1023098f;
    }
    eax = *((uintptr_t *)ecx);
E_10230986:;
    if (((uint32_t)eax >> 0xcu) >= (*((uint32_t *)edi)))
    {
        eax = (uint32_t)eax >> 0xcu;
        goto L_1023099f;
    }
    eax = (uint32_t)eax >> 0xcu;
L_1023098f:;
E_1023098f:;
    if (((int32_t)((uint32_t)ecx + 4u)) < (uintptr_t)(g_104805e0))
    {
        ecx = (uint32_t)ecx + 4u;
        goto L_10230978;
    }
L_1023099a:;
E_1023099a:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1023099f:;
E_1023099f:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a9) MenuPanelsSubD_do_GetItemDataMenber(((a0) == 0x1023093bu ? 1u : (a0) == 0x10230946u ? 2u : (a0) == 0x1023095du ? 3u : (a0) == 0x10230967u ? 4u : (a0) == 0x10230978u ? 5u : (a0) == 0x10230986u ? 6u : (a0) == 0x1023098fu ? 7u : (a0) == 0x1023099au ? 8u : (a0) == 0x1023099fu ? 9u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_10001520_v178 *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
