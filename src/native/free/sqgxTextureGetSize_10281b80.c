/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281b80 */
#define XI_TYPED
#include "sqgxTextureGetSize_10281b80.h"

void sqgxTextureGetSize(uintptr_t param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = param_1;
    *out_edx = (uintptr_t)param_2;
    param_2->f_0 = ((struct o_1099d61c *)&g_1099d608.p_14)->a_0_4[(int32_t)((uint32_t)((uint32_t)param_1 * 10))];
    param_3->f_0 = ((struct o_1099d620 *)&g_1099d608.p_18)->a_0_4[(int32_t)((uint32_t)((uint32_t)param_1 * 10))];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureGetSize(a0, a1, a2, a3, a4) sqgxTextureGetSize((uintptr_t)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
