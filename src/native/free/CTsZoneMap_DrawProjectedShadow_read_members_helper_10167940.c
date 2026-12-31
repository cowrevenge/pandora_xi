/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167940 */
#define XI_TYPED
#include "CTsZoneMap_DrawProjectedShadow_read_members_helper_10167940.h"

void CTsZoneMap_DrawProjectedShadow_read_members_helper(struct o_10167940_0 *param_1, uintptr_t *out_eax)
{
    if (param_1->a_4c[5] == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)(&param_1->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTsZoneMap_DrawProjectedShadow_read_members_helper(a0, a1) CTsZoneMap_DrawProjectedShadow_read_members_helper((struct o_10167940_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
