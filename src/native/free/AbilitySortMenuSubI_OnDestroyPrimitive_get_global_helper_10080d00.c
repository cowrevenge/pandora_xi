/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10080d00 */
#define XI_TYPED
#include "AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper_10080d00.h"

void AbilitySortMenuSubI_OnDestroyPrimitive_get_global_helper(uint32_t *out_eax)
{
    *out_eax = (uint32_t)(((*out_eax) & 0xffff0000u) | (g_1047d3fc.f_0_4 & 0xffffu));
    return;
}
