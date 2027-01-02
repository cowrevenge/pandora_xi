/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003efa0 */
#define XI_TYPED
#include "YmVuAnmElem_YmVuAnmElem_deleting_dtor_1003efa0.h"
#include "YmVuAnmElem_dtor_1003ef20.h"

void YmVuAnmElem_YmVuAnmElem_deleting_dtor(struct o_1003efa0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) YmVuAnmElem_dtor((struct o_1003ef20_0 *)param_1, (uint32_t)(*out_eax), 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmVuAnmElem_YmVuAnmElem_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmVuAnmElem_YmVuAnmElem_deleting_dtor((struct o_1003efa0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
