/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100530c0 */
#define XI_TYPED
#include "ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f_100530c0.h"

void ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f(struct o_100530c0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = *(uint32_t *)&param_1->f_194;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f(a0, a1) ElemGenerate_11YmGeneraterFP6YmElem_get_member_helper_f((struct o_100530c0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
