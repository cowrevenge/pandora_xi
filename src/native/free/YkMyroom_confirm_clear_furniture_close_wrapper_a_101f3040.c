/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f3040 */
#define XI_TYPED
#include "YkMyroom_confirm_clear_furniture_close_wrapper_a_101f3040.h"
#include "StringPageDestroyAll_10152f20.h"
#include "menu_holdtime_fn_10210f10_10210f10.h"

uint32_t YkMyroom_confirm_clear_furniture_close_wrapper_a(uintptr_t arg1, uint32_t arg2, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        edx = in_edx;
    }
    else
    {
        *out_eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        *out_edx = in_edx;
        t1 = StringPageDestroyAll(((void *)reg_ecx), 0x157u, (*out_edx), 9u, 0x157u, &pnx_callee_eax, &reg_ecx, out_edx);
        t2 = (*out_edx);
        *out_eax = arg1;
        *out_edx = t2;
        t3 = (XI_AT(-32) menu_holdtime_fn_10210f10((struct o_10210f10_0 *)g_10664520, 0u, 0u, 1u, 0u, (uintptr_t)c_101f3080, arg1, t1, (*out_eax), &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_confirm_clear_furniture_close_wrapper_a(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkMyroom_confirm_clear_furniture_close_wrapper_a((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
