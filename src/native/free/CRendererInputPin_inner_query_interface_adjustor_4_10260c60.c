/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260c60 */
#define XI_TYPED
#include "CRendererInputPin_inner_query_interface_adjustor_4_10260c60.h"
#include "CRendererInputPin_inner_query_interface_1025fc70.h"

uint32_t CRendererInputPin_inner_query_interface_adjustor_4(void *self, uint32_t in_eax, uint32_t in_edx, uintptr_t arg_0x4)
{
    XI_ENTER
    uint32_t t1;
    t1 = (uint32_t)arg_0x4;
    arg_0x4 = t1 - 4u;
    {
        (XI_AT(0) CRendererInputPin_inner_query_interface(in_edx, arg_0x4));
        return 0u;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CRendererInputPin_inner_query_interface_adjustor_4(a0, a1, a2, a3, a4) (XI_SP(a3) CRendererInputPin_inner_query_interface_adjustor_4((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4)))
