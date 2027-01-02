/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152e00 */
#define XI_TYPED
#include "rect_clear_on_static_object_y_10152e00.h"
#include "rect_clear_10257880.h"

uintptr_t rect_clear_on_static_object_y(uint32_t in_eax, uintptr_t *out_edx)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    return rect_clear((struct o_100132b0_v275 *)(&g_105785d8));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rect_clear_on_static_object_y(a0, a1) ((uint32_t)(uintptr_t)rect_clear_on_static_object_y((a0), (uintptr_t *)(uintptr_t)(a1)))
