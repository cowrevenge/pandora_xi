/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ddac0 */
#define XI_TYPED
#include "YkWndBazarMessage_fn_101ddac0_101ddac0.h"
#include "YkWndBazarMessage_ClearAll_101dda90.h"

void YkWndBazarMessage_fn_101ddac0(void *self, uint32_t arg_0x4)
{
    XI_ENTER
#ifdef XI_STACK
#define a_4 (*(struct o_10001e70_v183 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10001e70_v183 a_4;
    *(uint32_t *)((unsigned char *)&a_4 + 0) = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    struct o_10001e70_v183 *slot = &a_4;
    uint8_t b = arg_0x4;
    uint32_t v = (b == 0u) ? 1u : 0u;
    arg_0x4 = v;
    (YkWndBazarMessage_ClearAll((uintptr_t)self, v, &pnx_callee_eax), 0u);
}

#undef a_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBazarMessage_fn_101ddac0(a0, a1, a2) (XI_SP(a1) YkWndBazarMessage_fn_101ddac0((void *)(uintptr_t)(a0), (a2)))
