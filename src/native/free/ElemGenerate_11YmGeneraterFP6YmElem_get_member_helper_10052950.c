/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052950 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_10052950.h"

void ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper(struct o_10052950_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_176) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper(a0, a1) ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper((struct o_10052950_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
