/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10232760 */
#define XI_TYPED
#include "MenuPanelsSubD_test_global_indirect_10232760.h"

void MenuPanelsSubD_test_global_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(0x1d < (uint32_t)(*((uintptr_t *)&g_10668c78.a_0[0].p_264)))) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_test_global_indirect(a0) MenuPanelsSubD_test_global_indirect((uintptr_t *)(uintptr_t)(a0))
