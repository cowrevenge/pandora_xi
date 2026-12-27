/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a3680 */
#define XI_TYPED
#include "CTkChat_OnDrawPrimitive_shared_step_inner_step_100a3680.h"

uint32_t CTkChat_OnDrawPrimitive_shared_step_inner_step(uint32_t eax_in)
{
    if ((g_10485824.f_0_1 & 1u) == 0u)
    {
        return eax_in & 0xFFFFFF00u;
    }
    return (uint32_t)g_10485694 & 1u;
    return 0u;
}
