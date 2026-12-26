/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bcb80 */
#define XI_TYPED
#include "FsMainConfigMenu_OnDrawCalc_shared_step_101bcb80.h"

uint32_t FsMainConfigMenu_OnDrawCalc_shared_step(void)
{
    uintptr_t ptr = g_10662dbc;
    if (ptr == 0)
    {
        return 0u;
    }
    uint32_t flag = (((struct o_101bcb80_ptr *)ptr)->f_4 == 1u) ? 1u : 0u;
    return ((uint32_t)ptr & 0xFFFFFF00u) | flag;
    return 0u;
}
