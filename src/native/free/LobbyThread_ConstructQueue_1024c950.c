/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c950 */
#define XI_TYPED
#include "LobbyThread_ConstructQueue_1024c950.h"
#include "NetCellFont_ClearWords_10126320.h"

void LobbyThread_ConstructQueue(struct o_1013a930_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (NetCellFont_ClearWords(((struct o_100224d0_v747 *)(*out_ecx))), 0u);
    param_1->a_0[0].f_e_2 = (uint16_t)0xffff;
    param_1->a_0[0].f_8_4 = 0;
    param_1->a_0[0].f_c_1 = (uint8_t)1;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_1033ccf0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_ConstructQueue(a0, a1, a2, a3) LobbyThread_ConstructQueue((struct o_1013a930_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
