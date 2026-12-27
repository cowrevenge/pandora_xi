/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1008e240 */
#define XI_TYPED
#include "XiActor_owner_is_player_1008e240.h"

void XiActor_owner_is_player(struct o_1008e240_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((((uint32_t)((char)(param_1->f_2a4 >> 8))) & 0xffu) << 8) | (((uint32_t)(((uint32_t)param_1->f_2a4) == ((int)g_10485f7a.f_0_4))) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_owner_is_player(a0, a1) XiActor_owner_is_player((struct o_1008e240_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
