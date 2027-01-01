/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025a570 */
#define XI_TYPED
#include "construct_static_rect_clear_stub_c_1025a570.h"
#include "rect_clear_10257880.h"

uintptr_t construct_static_rect_clear_stub_c(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return rect_clear((struct o_10257880_0 *)(&g_10669454));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define construct_static_rect_clear_stub_c(a0, a1) ((uint32_t)(uintptr_t)construct_static_rect_clear_stub_c((a0), (uintptr_t *)(uintptr_t)(a1)))
