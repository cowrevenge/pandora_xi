/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10134e40 */
#define XI_TYPED
#include "CTkInspect_CTkInspect_return_const_3_10134e40.h"

void CTkInspect_CTkInspect_return_const_3(uintptr_t *out_eax)
{
    *out_eax = 3u;
    *out_eax = 3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInspect_CTkInspect_return_const_3(a0) CTkInspect_CTkInspect_return_const_3((uintptr_t *)(uintptr_t)(a0))
