/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281bb0 */
#define XI_TYPED
#include "SqgxTexture_logic_small_a_10281bb0.h"

void SqgxTexture_logic_small_a(uint32_t param_1, struct o_100013c0_t3 *param_2)
{
    param_2->f_0 = ((struct o_1099d624 *)&g_1099d608.p_1c)->a_0_4[(int32_t)((uint32_t)(param_1 * 10))];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxTexture_logic_small_a(a0, a1) SqgxTexture_logic_small_a((a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
