/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161bc0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_fn_10161bc0_10161bc0.h"

uint32_t CTkDrawMessageWindow_fn_10161bc0(void)
{
    uintptr_t eax = g_10621940;
    if (eax == 0)
    {
        return (uint32_t)eax & 0xFFFFFF00u;
    }
    uintptr_t ecx = (uintptr_t)((struct o_10129b40_v3 *)eax)->f_8;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((ecx != 0) ? 1u : 0u);
    return (uint32_t)eax;
    return (uint32_t)eax;
}
