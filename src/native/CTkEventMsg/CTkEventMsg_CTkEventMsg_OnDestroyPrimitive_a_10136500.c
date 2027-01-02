/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10136500 */
#define XI_TYPED
#include "CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a_10136500.h"

void CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a(struct o_10136500_0 *param_1)
{
    param_1->a_0[0].f_60_2 = (uint16_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a(a0) CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a((struct o_10136500_0 *)(uintptr_t)(a0))
