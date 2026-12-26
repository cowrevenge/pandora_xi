/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10281bf0 */
#define XI_TYPED
#include "SqgxTexture_logic_small_b_10281bf0.h"

void SqgxTexture_logic_small_b(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = param_2;
    g_1099d624[(int32_t)((uint32_t)(param_1 * 10))] = param_2;
    return;
}
