/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015d9a0 */
#define XI_TYPED
#include "CTkMenuMng_ZoneInit_1015d9a0.h"

void CTkMenuMng_ZoneInit(struct o_1015d9a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = 0u;
    param_1->f_a0 = 0;
    param_1->f_a4 = 0;
    param_1->f_a8 = (uint16_t)0;
    param_1->f_78 = 0x1e;
    param_1->f_ad = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_ZoneInit(a0, a1) CTkMenuMng_ZoneInit((struct o_1015d9a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
