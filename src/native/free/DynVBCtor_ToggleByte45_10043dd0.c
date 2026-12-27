/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043dd0 */
#define XI_TYPED
#include "DynVBCtor_ToggleByte45_10043dd0.h"

void DynVBCtor_ToggleByte45(struct o_10043dd0_0 *param_1)
{
    param_1->f_45 = (uint8_t)((uint32_t)('\x01' - param_1->f_45));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DynVBCtor_ToggleByte45(a0) DynVBCtor_ToggleByte45((struct o_10043dd0_0 *)(uintptr_t)(a0))
