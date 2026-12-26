/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b44f0 */
#define XI_TYPED
#include "game_set_global_indirect_f_102b44f0.h"

void game_set_global_indirect_f(uint32_t param_1, uint32_t *out_eax)
{
    *out_eax = param_1;
    g_109aecac = param_1;
    return;
}
