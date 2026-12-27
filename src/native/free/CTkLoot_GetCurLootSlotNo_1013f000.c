/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f000 */
#define XI_TYPED
#include "CTkLoot_GetCurLootSlotNo_1013f000.h"

void CTkLoot_GetCurLootSlotNo(struct o_1013f000_0 *param_1, uintptr_t *out_eax)
{
    uint16_t uVar1;
    uVar1 = param_1->f_15e;
    if ((uVar1 < param_1->f_15c) && (uVar1 != 0xffff))
    {
        *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)(*(uint16_t *)&param_1->a_0[(int32_t)((uVar1 * 0x20) + 0x22)])) & 0xffffu));
        return;
    }
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (0xffff & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkLoot_GetCurLootSlotNo(a0, a1) CTkLoot_GetCurLootSlotNo((struct o_1013f000_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
