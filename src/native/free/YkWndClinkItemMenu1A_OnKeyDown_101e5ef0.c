/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5ef0 */
#define XI_TYPED
#include "YkWndClinkItemMenu1A_OnKeyDown_101e5ef0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

void YkWndClinkItemMenu1A_OnKeyDown(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, struct o_10005a40_v6162 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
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
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            in_edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e5efb;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e5f06;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e5f15;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e5f3c;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_101e5f5e;
        default:
            break;
    }
    if (g_10663520 == 0)
    {
        goto L_101e5f5e;
    }
    ecx = g_10663520;
E_101e5efb:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)((struct o_101e3510_0 *)ecx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t2 = (uintptr_t)((struct o_101e3510_0 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_101e5f5e;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
E_101e5f06:;
    if (((struct o_1003ebf0_v275 *)esi)->f_2 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)esi)->f_2;
        goto L_101e5f3c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1003ebf0_v275 *)esi)->f_2;
E_101e5f15:;
    *out_eax = eax;
    *out_edx = edx;
    t4 = StringPageDestroyAll((void *)((struct o_101e3510_0 *)(*out_ecx)), 0x157u, (*out_edx), 9u, 0x157u, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_edx);
    (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e5e50, *((uint8_t *)esi), t4, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    *out_esi = in_esi;
    return;
L_101e5f3c:;
E_101e5f3c:;
    *out_eax = eax;
    *out_edx = edx;
    t6 = StringPageDestroyAll((void *)((struct o_101e3510_0 *)(*out_ecx)), 8u, (*out_edx), 9u, 8u, &pnx_callee_eax, out_ecx, out_edx);
    t7 = (*out_edx);
    (XI_AT(-36) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e5ea0, *((uint8_t *)esi), t6, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
L_101e5f5e:;
E_101e5f5e:;
    *out_esi = in_esi;
    return;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenu1A_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) YkWndClinkItemMenu1A_OnKeyDown(((a0) == 0x101e5efbu ? 1u : (a0) == 0x101e5f06u ? 2u : (a0) == 0x101e5f15u ? 3u : (a0) == 0x101e5f3cu ? 4u : (a0) == 0x101e5f5eu ? 5u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (struct o_10005a40_v6162 *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
