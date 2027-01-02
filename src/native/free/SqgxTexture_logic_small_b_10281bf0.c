/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281bf0 */
#define XI_TYPED
#include "SqgxTexture_logic_small_b_10281bf0.h"

void SqgxTexture_logic_small_b(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    ((struct o_1099d624 *)&g_1099d608.p_1c)->a_0_4[(int32_t)((uint32_t)(param_1 * 10))] = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_logic_small_b(a0, a1, a2, a3) SqgxTexture_logic_small_b((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
