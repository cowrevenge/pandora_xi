/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c43c9 */
#define XI_TYPED
#include "png_destroy_struct_2_102c43c9.h"
#include "fn_10312eed_10312eed.h"

void png_destroy_struct_2(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_n22790 *)(uintptr_t)(xi_my + (-612)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_n22790 l_264;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    l_4.f_0 = in_ebp;
    if (arg1 != 0)
    {
        l_268.f_0 = arg1;
        if (arg2 == 0)
        {
            (XI_AT(-620) fn_10312eed(self, arg1, in_ebp, 0u, 0u, in_edx, 0u, 0, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
        }
        else
        {
            l_20.f_0 = arg3;
            l_26c.f_0 = (uintptr_t)(&l_264);
            XI_CALL_AT(-604, (uintptr_t)arg2, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)(&l_264));
        }
    }
    return;
}

#undef l_20
#undef l_264
#undef l_268
#undef l_26c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_destroy_struct_2(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a7) png_destroy_struct_2((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6)))
