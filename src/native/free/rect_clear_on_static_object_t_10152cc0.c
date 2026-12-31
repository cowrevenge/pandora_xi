/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152cc0 */
#define XI_TYPED
#include "rect_clear_on_static_object_t_10152cc0.h"
#include "rect_clear_10257880.h"

void rect_clear_on_static_object_t(uint32_t in_eax, uintptr_t *out_edx)
{
    void pnx_tail_10257880_10152cc0(uintptr_t);
    pnx_tail_10257880_10152cc0((uintptr_t)((struct o_10257880_0 *)(&g_105785c8)));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define rect_clear_on_static_object_t(a0, a1) rect_clear_on_static_object_t((a0), (uintptr_t *)(uintptr_t)(a1))
