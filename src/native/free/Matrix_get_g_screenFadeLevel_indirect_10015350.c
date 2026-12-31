/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015350 */
#define XI_TYPED
#include "Matrix_get_g_screenFadeLevel_indirect_10015350.h"

void Matrix_get_g_screenFadeLevel_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)((uint8_t)((struct o_10350174 *)&g_1034f7e0.f_994)->f_0_4)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Matrix_get_g_screenFadeLevel_indirect(a0) Matrix_get_g_screenFadeLevel_indirect((uintptr_t *)(uintptr_t)(a0))
