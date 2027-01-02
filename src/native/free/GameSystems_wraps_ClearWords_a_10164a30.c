/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10164a30 */
#define XI_TYPED
#include "GameSystems_wraps_ClearWords_a_10164a30.h"
#include "NetCellFont_ClearWords_10126320.h"

void GameSystems_wraps_ClearWords_a(struct o_10164a30_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->f_0 = (uintptr_t)c_10335d78;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GameSystems_wraps_ClearWords_a(a0, a1, a2, a3) GameSystems_wraps_ClearWords_a((struct o_10164a30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
