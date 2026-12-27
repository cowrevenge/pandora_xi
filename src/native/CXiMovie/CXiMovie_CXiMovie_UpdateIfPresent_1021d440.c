/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d440 */
#define XI_TYPED
#include "CXiMovie_CXiMovie_UpdateIfPresent_1021d440.h"
#include "CXiMovie_UpdateIfPresent_inner_step_1021d960.h"

uint32_t CXiMovie_CXiMovie_UpdateIfPresent(void)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1021d440_v0 *self = g_10666e7c;
    if (self == 0)
    {
        return 0u;
    }
    return CXiMovie_UpdateIfPresent_inner_step((struct o_1021d960_0 *)self, 0u, (uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_ecx);
    return 0u;
}
