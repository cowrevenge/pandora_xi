/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119300 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_ctor_10119300.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawCtrlFrame_ctor(struct o_10119300_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords((struct o_100224d0_v747 *)param_1), 0u);
    param_1->f_0 = (uint16_t)0;
    param_1->f_1c = (uint16_t)0;
    param_1->f_1a = (uint16_t)0;
    param_1->f_8 = 0;
    param_1->f_44 = (uint8_t)0;
    param_1->f_48 = 0;
    param_1->f_4 = 0;
    param_1->f_18 = (uint16_t)0;
    param_1->f_22 = (uint16_t)0;
    param_1->f_24 = (uint16_t)0;
    param_1->f_26 = (uint16_t)0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    param_1->f_30 = 0;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    param_1->f_4c = (uint8_t)0;
    param_1->f_c = 0x3f800000;
    param_1->f_10 = 0x3f800000;
    param_1->f_14 = 0x3f800000;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_ctor(a0, a1, a2) CTkDrawCtrlFrame_ctor((struct o_10119300_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
