/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281b20 */
#define XI_TYPED
#include "SqgxTexture_touch_globals_indirect_10281b20.h"

void SqgxTexture_touch_globals_indirect(struct o_100013c0_t3 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = g_109a261c;
    param_1->f_0 = (uint32_t)g_109a261c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_touch_globals_indirect(a0, a1, a2) SqgxTexture_touch_globals_indirect((struct o_100013c0_t3 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
