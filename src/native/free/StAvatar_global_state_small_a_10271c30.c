/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271c30 */
#define XI_TYPED
#include "StAvatar_global_state_small_a_10271c30.h"

void StAvatar_global_state_small_a(uint32_t param_1, uint32_t *out_eax, uint32_t *out_ecx)
{
    *out_eax = param_1;
    *out_ecx = g_1099b0d8;
    g_1099b0d8 = (uint32_t)(g_1099b0d8 | (param_1 & 0xf0));
    return;
}
