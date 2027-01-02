/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ba40 */
#define XI_TYPED
#include "YkWndSearchMenuZone_ctor_1020ba40.h"

void YkWndSearchMenuZone_ctor(struct o_1020b500_v462 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(*out_ecx);
    *out_ecx = param_2;
    *out_ecx = 0u;
    param_1->f_4 = param_2;
    param_1->f_0 = 0xffffffff;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_14 = (uint16_t)0;
    param_1->f_12 = (uint16_t)0;
    param_1->f_10 = (uint16_t)0;
    param_1->f_1c = 0;
    param_1->f_20 = 0;
    param_1->f_16 = (uint8_t)0;
    param_1->f_17 = (uint8_t)0;
    param_1->f_18 = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMenuZone_ctor(a0, a1, a2, a3) YkWndSearchMenuZone_ctor((struct o_1020b500_v462 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
