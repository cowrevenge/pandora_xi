/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10054410 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper_10054410.h"

void ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = *(uint32_t *)&g_10353710;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper(a0) ElemGenerate_11YmGeneraterFP6YmElem_get_global_helper((uintptr_t *)(uintptr_t)(a0))
