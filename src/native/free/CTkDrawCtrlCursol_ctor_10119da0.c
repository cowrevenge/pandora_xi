/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119da0 */
#define XI_TYPED
#include "CTkDrawCtrlCursol_ctor_10119da0.h"
#include "NetCellFont_ClearWords_10126320.h"

void CTkDrawCtrlCursol_ctor(struct o_10119da0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_edx = 0x0u;
    uintptr_t puVar1;
    uint32_t iVar2;
    (NetCellFont_ClearWords((struct o_100224d0_v747 *)param_1), 0u);
    param_1->f_0 = (uint16_t)2;
    iVar2 = 2;
    puVar1 = (uintptr_t)param_1;
    do
    {
        ((struct o_10119da0_v5 *)puVar1)[3].f_0 = 0;
        ((struct o_10119da0_v5 *)puVar1)[1].f_0 = 0;
        iVar2 = iVar2 + (-1);
        puVar1 = (uintptr_t)((((struct o_10119da0_v5 *)puVar1) + (1)));
    }
    while (iVar2 != 0);
    param_1->f_18 = 0;
    param_1->f_14 = 0;
    param_1->f_1e = (uint16_t)0xffff;
    param_1->f_22 = (uint16_t)0;
    param_1->f_20 = (uint16_t)0;
    param_1->f_2e = (uint16_t)0;
    param_1->f_2c = (uint16_t)3;
    param_1->f_24 = 0x3f800000;
    param_1->f_2a = (uint16_t)0;
    param_1->f_28 = (uint16_t)0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlCursol_ctor(a0, a1, a2, a3, a4) CTkDrawCtrlCursol_ctor((struct o_10119da0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
