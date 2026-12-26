/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fca20 */
#define XI_TYPED
#include "dptoul_inner_step_b_100fca20.h"

void dptoul_inner_step_b(uint32_t *param_1, uint32_t param_2, uint32_t param_3)
{
    *param_1 = (uint32_t)(((uint32_t)(param_2 * 1000)) / param_3);
    return;
}
