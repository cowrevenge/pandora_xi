/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ef9f0 */
#define XI_TYPED
#include "ntTcpDLLGetError_wrapper_100ef9f0.h"
#include "ntTcpDLLGetError_101164b0.h"

uint32_t ntTcpDLLGetError_wrapper(uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-256)))
#else
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct x_XiDateTime l_100;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    l_104.f_0 = (uintptr_t)(&l_100);
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_13690;
    l_108.f_0 = t1;
    *out_eax = (uintptr_t)(&l_100);
    *out_edx = t1;
    t2 = (ntTcpDLLGetError((struct o_100ef8f0_4 *)t1, (struct o_10004ed0_0 *)(&l_100), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t3 = (*out_edx);
    *out_edx = t3;
    return t2;
}

#undef l_100
#undef l_104
#undef l_108

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLGetError_wrapper(a0, a1, a2) (XI_SP(a0) ntTcpDLLGetError_wrapper((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
