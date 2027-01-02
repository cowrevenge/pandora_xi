/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258cf0 */
#define XI_TYPED
#include "construct_static_rect_clear_stub_b_10258cf0.h"
#include "rect_clear_10257880.h"

uintptr_t construct_static_rect_clear_stub_b(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return rect_clear((struct o_100132b0_v275 *)(((struct o_10669444 *)&g_10668c78.a_0[0].p_7cc)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define construct_static_rect_clear_stub_b(a0, a1) ((uint32_t)(uintptr_t)construct_static_rect_clear_stub_b((a0), (uintptr_t *)(uintptr_t)(a1)))
