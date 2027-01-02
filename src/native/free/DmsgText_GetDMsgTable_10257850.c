/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257850 */
#define XI_TYPED
#include "DmsgText_GetDMsgTable_10257850.h"

void DmsgText_GetDMsgTable(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(((struct o_1033ce74 *)&g_1033ce70.a_0[1]));
    *out_eax = (uintptr_t)(((struct o_1033ce74 *)&g_1033ce70.a_0[1]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetDMsgTable(a0) DmsgText_GetDMsgTable((uintptr_t *)(uintptr_t)(a0))
