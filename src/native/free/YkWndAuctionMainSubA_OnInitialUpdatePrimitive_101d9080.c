/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndAuctionMainSubA_OnInitialUpdatePrimitive_101d9080.h"
#include "CTkMenuCtrlData_SetButtonHelpString_1011adb0.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndAuctionItem_update_selection_101d7df0.h"

uintptr_t YkWndAuctionMainSubA_OnInitialUpdatePrimitive(uint32_t pnx_entry, struct o_10145180_0 *self, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_edi, struct o_10145180_0 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uint8_t *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d908c;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101d909f;
        case 3:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_esi = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_4.f_0;
            goto E_101d90ab;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d90c7;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d90e3;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = machine_edi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d90e5;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = machine_edi;
            loc_8 = l_8.f_0;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101d90fa;
        default:
            break;
    }
    if (g_104dfd98 == 0)
    {
        eax = g_104dfd98;
        edx = in_edx;
    }
    else
    {
        eax = g_104dfd98;
    E_101d908c:;
        *out_eax = eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (YkWndAuctionItem_update_selection((struct o_101d7da0_0 *)g_10663428, &pnx_callee_eax, out_edx), ((uint8_t *)pnx_callee_eax));
        }
        t2 = (*out_edx);
        if ((*t1) == 3u)
        {
            edx = t2;
            edi = (uintptr_t)t1;
        }
        else
        {
            eax = (uintptr_t)t1;
            edx = t2;
            edi = (uintptr_t)t1;
        E_101d909f:;
            *out_edx = edx;
            (XI_AT(-20) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t3 = (*out_edx);
            edx = t3;
        }
    E_101d90ab:;
        t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
        *out_eax = g_104dfd98;
        *out_edx = edx;
        t5 = g_104dfd98;
        t6 = YkWndAuctionItem_MakeListOwn_shared_step(t4);
        t7 = (*out_edx);
        if (((struct o_100446a0_v319 *)edi)->f_1c == t6)
        {
            eax = t6;
            ecx = ((struct o_100446a0_v319 *)edi)->f_1c;
            edx = t7;
        E_101d90e3:;
            loc_8 = 0x43u;
        }
        else
        {
            eax = t6;
            edx = t7;
        E_101d90c7:;
            *out_eax = (uint32_t)eax;
            *out_edx = edx;
            t8 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 5u, 1u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t9 = (*out_edx);
            *out_edx = t9;
            t10 = (uintptr_t)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10)));
            t11 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)t10, 5u, 2u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
            loc_8 = 0x44u;
        }
    E_101d90e5:;
        *out_eax = eax;
        *out_edx = edx;
        t14 = StringPageDestroyAll(((void *)(*out_ecx)), loc_8, (*out_edx), 0xeu, loc_8, &pnx_callee_eax, out_ecx, out_edx);
        t15 = (*out_edx);
        *out_edx = t15;
        {
            pnx_callee_eax = (*out_eax);
            t16 = ((XI_AT(-16) CTkMenuCtrlData_SetButtonHelpString((struct o_101190f0_0 *)(*(struct o_10140270_v156 **)((unsigned char *)self + XI_BY(0x8, 0x10))), 2u, t14, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
E_101d90fa:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionMainSubA_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndAuctionMainSubA_OnInitialUpdatePrimitive(((a0) == 0x101d908cu ? 1u : (a0) == 0x101d909fu ? 2u : (a0) == 0x101d90abu ? 3u : (a0) == 0x101d90c7u ? 4u : (a0) == 0x101d90e3u ? 5u : (a0) == 0x101d90e5u ? 6u : (a0) == 0x101d90fau ? 7u : 0u), (struct o_10145180_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (struct o_10145180_0 *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
