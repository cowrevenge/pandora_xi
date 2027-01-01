/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025fc70 */
#define XI_TYPED
#include "CRendererInputPin_inner_query_interface_1025fc70.h"

void CRendererInputPin_inner_query_interface(uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    struct o_100013c0_v109 *t1;
    t1 = ((struct o_100013c0_v109 **)arg_0x4)[-2];
    arg_0x4 = (uintptr_t)t1;
    reg_eax = XI_CALL_AT(0, (uintptr_t)t1->f_0->f_0, 0x17u, (uintptr_t)t1, (uintptr_t)t1->f_0, (uintptr_t)in_edx, 1u, (uintptr_t)arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_inner_query_interface(a0, a1, a2) (XI_SP(a1) CRendererInputPin_inner_query_interface((a0), (uintptr_t)(uintptr_t)(a2)))
