/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119f00 */
#define XI_TYPED
#include "CTkMenuCursol_set_shape_10119f00.h"

uintptr_t CTkMenuCursol_set_shape(struct o_10119f00_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t in_eax)
{
    param_1->f_30 = (uint8_t)((uint8_t)param_4);
    param_1->f_4 = param_2;
    param_1->f_2e = (uint16_t)((uint16_t)param_3);
    param_1->f_2c = (uint16_t)3u;
    return ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)param_3);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCursol_set_shape(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CTkMenuCursol_set_shape((struct o_10119f00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
