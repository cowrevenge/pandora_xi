/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102653a0 */
#define XI_TYPED
#include "CDynamicOutputPin_inner_add_ref_102653a0.h"

uintptr_t CDynamicOutputPin_inner_add_ref(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_1000be50_v51 **t1;
    t1 = ((struct o_1000be50_v51 ***)arg_0x4)[-2];
    arg_0x4 = (uintptr_t)t1;
    return XI_CALL_AT(0, (uintptr_t)(*t1)->f_4, 0x17u, (uintptr_t)t1, (uintptr_t)(*t1), (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDynamicOutputPin_inner_add_ref(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CDynamicOutputPin_inner_add_ref((a0), (uintptr_t)(uintptr_t)(a2))))
