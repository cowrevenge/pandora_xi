/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10259150 */
#define XI_TYPED
#include "DmsgText_IsEmpty_10259150.h"

void DmsgText_IsEmpty(uint32_t *param_1, uint32_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((*param_1) == 0)));
    return;
}
