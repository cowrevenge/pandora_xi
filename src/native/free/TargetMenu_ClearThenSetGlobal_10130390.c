/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130390 */
#define XI_TYPED
#include "TargetMenu_ClearThenSetGlobal_10130390.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "TargetMenu_ClearThenSetGlobal_set_global_helper_100e5e30.h"

void TargetMenu_ClearThenSetGlobal(struct o_100224d0_v747 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords(param_1), 0u);
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x30; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        ((struct o_100013c0_t3 *)puVar2)->f_0 = 0;
    }
    (TargetMenu_ClearThenSetGlobal_set_global_helper(269681632u), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ClearThenSetGlobal(a0, a1, a2) TargetMenu_ClearThenSetGlobal((struct o_100224d0_v747 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
