/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb760 */
#define XI_TYPED
#include "forward_to_SetLocate_call_helper_indirect_stub_101cb760.h"
#include "SetLocate_call_helper_indirect_10017c10.h"

uint32_t forward_to_SetLocate_call_helper_indirect_stub(uint32_t *out_eax, uint32_t *out_edx)
{
    struct o_10017c10_0 *self = g_10456c0c;
    *out_eax = (SetLocate_call_helper_indirect(self, *out_eax, out_edx), 0u);
    *out_edx = *out_edx;
    return *out_eax;
    return 0u;
}
