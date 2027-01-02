/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047940 */
#define XI_TYPED
#include "YmSkeletonElem_YmSkeletonElem_deleting_dtor_10047940.h"
#include "YmSkeletonElem_dtor_10047900.h"

void YmSkeletonElem_YmSkeletonElem_deleting_dtor(struct o_10047900_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) YmSkeletonElem_dtor(param_1, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSkeletonElem_YmSkeletonElem_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmSkeletonElem_YmSkeletonElem_deleting_dtor((struct o_10047900_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
