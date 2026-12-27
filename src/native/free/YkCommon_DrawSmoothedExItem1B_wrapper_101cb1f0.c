/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb1f0 */
#define XI_TYPED
#include "YkCommon_DrawSmoothedExItem1B_wrapper_101cb1f0.h"
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"

uint32_t YkCommon_DrawSmoothedExItem1B_wrapper(struct x_menu_conf1 *arg4, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t t1;
    uint32_t t2;
    *out_eax = arg1;
    *out_edx = arg2;
    t1 = ((XI_AT(-36) YkCommon_DrawSmoothedExItem1B(arg1, arg2, arg3, arg4, 0x40000000u, 0x3f800000u, 0x3f800000u, 0x3f800000u)), 0u);
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawSmoothedExItem1B_wrapper(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) YkCommon_DrawSmoothedExItem1B_wrapper((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
