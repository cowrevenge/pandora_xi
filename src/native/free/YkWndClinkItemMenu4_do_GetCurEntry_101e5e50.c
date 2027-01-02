/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e5e50 */
#define XI_TYPED
#include "YkWndClinkItemMenu4_do_GetCurEntry_101e5e50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

uintptr_t YkWndClinkItemMenu4_do_GetCurEntry(uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = g_10663520;
        t2 = (YkWndClinkItem_fn_101e34d0((struct o_101e34d0_0 *)t1, out_eax, out_edx), (*out_eax));
        t3 = (uint32_t)(*out_ecx);
        t4 = (*out_edx);
        if (t2 == 0)
        {
            eax = t2;
            edx = t4;
        }
        else
        {
            eax = t2;
            ecx = t3;
            edx = t4;
            esi = t2;
            *out_eax = eax;
            *out_edx = edx;
            t5 = StringPageDestroyAll(0, 0x158u, 0u, 9u, 0x158u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
            t6 = (*out_edx);
            *out_edx = t6;
            t7 = *((uint8_t *)esi);
            t8 = (XI_AT(-36) menu_holdtime_fn_10210f10((struct o_10210f10_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101e5ea0, t7, t5, eax, out_eax, out_edx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndClinkItemMenu4_do_GetCurEntry(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) YkWndClinkItemMenu4_do_GetCurEntry((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
