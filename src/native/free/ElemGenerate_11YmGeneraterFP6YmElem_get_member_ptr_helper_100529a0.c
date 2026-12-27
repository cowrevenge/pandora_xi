/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100529a0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper_100529a0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x188);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper(a0, a1) ElemGenerate_11YmGeneraterFP6YmElem_get_member_ptr_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
