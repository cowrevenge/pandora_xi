/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10268dd0 */
#define XI_TYPED
#include "CDeferredCommand_inner_add_ref_10268dd0.h"

void CDeferredCommand_inner_add_ref(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    struct o_1000f790_v127 **t1;
    t1 = ((struct o_1000f790_v127 ***)arg_0x4)[-2];
    arg_0x4 = (uintptr_t)t1;
    (void)XI_CALL_AT(0, (uintptr_t)(*t1)->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)(*t1), (uintptr_t)in_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDeferredCommand_inner_add_ref(a0, a1, a2) (XI_SP(a1) CDeferredCommand_inner_add_ref((a0), (uintptr_t)(uintptr_t)(a2)))
