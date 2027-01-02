/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d5e00 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkMyroom_fn_101d5e00_101d5e00.h"
#include "PlantMenu_GetGridCellByte_101cecb0.h"

void YkMyroom_fn_101d5e00(struct o_101d4500_1 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_eax = param_5;
    *out_edx = param_3;
    *out_esi = (uintptr_t)((struct x_menu_conf1 *)(*out_ecx));
    uint32_t iVar1;
    iVar1 = PlantMenu_GetGridCellByte((uint8_t *)((struct x_menu_conf1 *)(*out_ecx)), param_3, param_4, param_5);
    *out_eax = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x4c, 0x98) + ((int32_t)(iVar1 + (((uint32_t)(param_2 == 9)) * 0x51))) * XI_BY(4, 8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_fn_101d5e00(a0, a1, a2, a3, a4, a5, a6, a7, a8) YkMyroom_fn_101d5e00((struct o_101d4500_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
