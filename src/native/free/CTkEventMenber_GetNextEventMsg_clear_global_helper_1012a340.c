/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a340 */
#define XI_TYPED
#include "CTkEventMenber_GetNextEventMsg_clear_global_helper_1012a340.h"

void CTkEventMenber_GetNextEventMsg_clear_global_helper(uintptr_t in_eax)
{
    g_10578164 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEventMenber_GetNextEventMsg_clear_global_helper(a0) CTkEventMenber_GetNextEventMsg_clear_global_helper((uintptr_t)(uintptr_t)(a0))
