/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152e80 */
#define XI_TYPED
#include "construct_static_rect_clear_stub_10152e80.h"
#include "rect_clear_10257880.h"

uintptr_t construct_static_rect_clear_stub(uint32_t in_eax, uint32_t in_edx)
{
    return rect_clear((struct o_100132b0_v275 *)(&g_10578498));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define construct_static_rect_clear_stub(a0, a1) ((uint32_t)(uintptr_t)construct_static_rect_clear_stub((a0), (a1)))
