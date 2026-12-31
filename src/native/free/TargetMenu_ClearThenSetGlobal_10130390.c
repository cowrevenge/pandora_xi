/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10130390 */
#define XI_TYPED
#include "TargetMenu_ClearThenSetGlobal_10130390.h"
#include "NetCellFont_ClearWords_10126320.h"

/* not converted yet: TargetMenu_ClearThenSetGlobal_set_global_helper */
#ifdef XI_JUDGE32
#include "TargetMenu_ClearThenSetGlobal_set_global_helper_100e5e30.h"
#define TargetMenu_ClearThenSetGlobal_set_global_helper(a0) (TargetMenu_ClearThenSetGlobal_set_global_helper)((uint32_t)(uintptr_t)(a0))
#else
extern void TargetMenu_ClearThenSetGlobal_set_global_helper(uintptr_t);
#endif
void TargetMenu_ClearThenSetGlobal(struct o_10023290_v51 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t iVar1;
    uintptr_t puVar2;
    (NetCellFont_ClearWords(param_1), 0u);
    puVar2 = (uintptr_t)param_1;
    for (iVar1 = 0x30; (puVar2 = (uint32_t)puVar2 + (4u * 1), iVar1 != 0); iVar1 = iVar1 + (-1))
    {
        *((uint32_t *)puVar2) = 0;
    }
    (TargetMenu_ClearThenSetGlobal_set_global_helper(269681632u), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef TargetMenu_ClearThenSetGlobal_set_global_helper

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_ClearThenSetGlobal(a0, a1, a2) TargetMenu_ClearThenSetGlobal((struct o_10023290_v51 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
