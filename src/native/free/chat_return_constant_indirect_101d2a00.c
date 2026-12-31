/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2a00 */
#define XI_TYPED
#include "chat_return_constant_indirect_101d2a00.h"

void chat_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(((struct o_10663190 *)&g_10662e98.f_2f8));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chat_return_constant_indirect(a0) chat_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
