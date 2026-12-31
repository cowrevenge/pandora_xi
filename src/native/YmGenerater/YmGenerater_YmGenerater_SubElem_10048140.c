/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048140 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_SubElem_10048140.h"
#include "CMoResource_ReleaseChain_10071ec0.h"

void YmGenerater_YmGenerater_SubElem(struct o_10048140_0 *param_1, struct o_10048140_1 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)param_2;
    if (param_2->f_14c == 0)
    {
        param_1->f_b0 = (uintptr_t)param_2->f_150;
    }
    else
    {
        param_2->f_14c->f_150 = (uintptr_t)param_2->f_150;
    }
    if (param_2->f_150 != 0)
    {
        param_2->f_150->f_14c = (uintptr_t)param_2->f_14c;
    }
    (XI_AT(-4) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)(*out_ecx), (*out_ecx), (*out_edx), in_esi, (struct o_10071ec0_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_SubElem(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YmGenerater_YmGenerater_SubElem((struct o_10048140_0 *)(uintptr_t)(a0), (struct o_10048140_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
