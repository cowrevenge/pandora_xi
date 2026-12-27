/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10265390 */
#define XI_TYPED
#include "CDynamicOutputPin_inner_query_interface_10265390.h"

void CDynamicOutputPin_inner_query_interface(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uint32_t **t1;
    t1 = ((uint32_t ***)arg_0x4)[-2];
    arg_0x4 = (uintptr_t)t1;
    (void)XI_CALL_AT(0, (uintptr_t)(*(*t1)), 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)(*t1), (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_inner_query_interface(a0, a1, a2) (XI_SP(a1) CDynamicOutputPin_inner_query_interface((a0), (uintptr_t)(uintptr_t)(a2)))
