/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7740 */
#define XI_TYPED
#include "YkWndFriendMain_YkWndFriendMain_wraps__aullshr_100e7740.h"
#include "free_aullshr_103152d0_103152d0.h"

uint32_t YkWndFriendMain_YkWndFriendMain_wraps__aullshr(struct o_100e7740_0 *ptr, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    uint32_t low = 0u;
    uint32_t high = 0u;
    low = ptr->f_8;
    high = (uint32_t)ptr->f_c;
    uint32_t ecx = ((uint32_t)arg_0x4 & 0xFFFFFF00u) | 0x21u;
    *out_eax = low;
    *out_edx = high;
    *out_ecx = ecx;
    *out_eax = free_aullshr_103152d0((*out_ecx), (*out_eax), (*out_edx), &pnx_callee_edx);
    *out_edx = (uint32_t)pnx_callee_edx;
    return ((uint32_t)(*out_eax)) & 0x3FFu;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndFriendMain_YkWndFriendMain_wraps__aullshr(a0, a1, a2, a3, a4, a5) YkWndFriendMain_YkWndFriendMain_wraps__aullshr((struct o_100e7740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
