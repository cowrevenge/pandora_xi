/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10244e10 */
#define XI_TYPED
#include "YkZip_Construct_10244e10.h"
#include "LobbyThread_NoOp_10244f40.h"
#include "NetCellFont_ClearWords_10126320.h"

void YkZip_Construct(struct o_10244e10_0 *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uintptr_t)((struct o_10024900_v209 *)(*out_ecx));
    *out_eax = (NetCellFont_ClearWords(((struct o_10024900_v209 *)(*out_ecx))), 0u);
    param_1->f_e = (uint16_t)0xffff;
    param_1->f_8 = 0;
    param_1->f_c = (uint8_t)1;
    param_1->a_0[0].f_0 = (uintptr_t)c_1033cb98;
    *out_eax = (LobbyThread_NoOp(), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_Construct(a0, a1, a2, a3, a4, a5) YkZip_Construct((struct o_10244e10_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
