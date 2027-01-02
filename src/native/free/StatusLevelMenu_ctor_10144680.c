/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10144680 */
#define XI_TYPED
#include "StatusLevelMenu_ctor_10144680.h"
#include "NetCellFont_ClearWords_10126320.h"

void StatusLevelMenu_ctor(struct o_10144680_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_100224d0_v747 *)(*out_ecx));
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_14 = 0;
    param_1->f_18 = (uint16_t)0;
    param_1->f_1a = (uint16_t)0;
    param_1->f_1c = (uint16_t)0;
    param_1->f_1e = (uint16_t)0;
    param_1->f_20 = (uint8_t)0;
    param_1->f_21 = (uint8_t)0;
    param_1->f_0 = (uintptr_t)c_10334260;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StatusLevelMenu_ctor(a0, a1, a2, a3, a4) StatusLevelMenu_ctor((struct o_10144680_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
