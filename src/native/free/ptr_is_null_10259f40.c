/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259f40 */
#define XI_TYPED
#include "ptr_is_null_10259f40.h"

void ptr_is_null(uint32_t *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((*param_1) == 0)));
    return;
}
