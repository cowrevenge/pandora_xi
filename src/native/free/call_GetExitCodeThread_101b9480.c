/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9480 */
#define XI_TYPED
#include "call_GetExitCodeThread_101b9480.h"

uint32_t call_GetExitCodeThread(struct o_1000d400_0 *self, uint32_t eax, uint32_t edx, uintptr_t *out_eax)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    struct o_10005a40_v6732 *out_addr = &l_4;
    uint32_t handle = self->f_4;
    l_4.f_0 = (uintptr_t)self;
    uint32_t target = g_103291f8;
    *out_eax = XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)handle, (uintptr_t)out_addr);
    uintptr_t a = l_4.f_0;
    uint32_t b = 0x1234u;
    uint32_t zf = a == b;
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | (zf ? 1u : 0u);
    return (uint32_t)(*out_eax);
    return 0u;
}

#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define call_GetExitCodeThread(a0, a1, a2, a3, a4) (XI_SP(a3) call_GetExitCodeThread((struct o_1000d400_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4)))
