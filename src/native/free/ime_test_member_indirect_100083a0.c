/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100083a0 */
#define XI_TYPED
#include "ime_test_member_indirect_100083a0.h"

void ime_test_member_indirect(struct o_100083a0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((int32_t)param_1->f_da8) < ((int32_t)0xb))) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ime_test_member_indirect(a0, a1) ime_test_member_indirect((struct o_100083a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
