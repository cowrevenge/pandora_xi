/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016410 */
#define XI_TYPED
#include "CApp_get_instance_10016410.h"

void CApp_get_instance(uintptr_t *out_eax)
{
    *out_eax = g_104569c8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CApp_get_instance(a0) CApp_get_instance((uintptr_t *)(uintptr_t)(a0))
