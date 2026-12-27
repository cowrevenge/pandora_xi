/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102440f0 */
#define XI_TYPED
#include "YkZip_YkZip_deleting_dtor_102440f0.h"
#include "operator_delete_10311bf0.h"

void YkZip_YkZip_deleting_dtor(struct o_102440f0_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_0 = (uintptr_t)c_1033cb7c;
    if (param_1->f_c != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)param_1, (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)((uint32_t)(*out_eax)));
        param_1->f_c = 0;
    }
    if (param_1->f_10 != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(param_1->f_10, out_eax, &pnx_callee_ecx));
        param_1->f_10 = 0;
    }
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete((uintptr_t)param_1, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_YkZip_deleting_dtor(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) YkZip_YkZip_deleting_dtor((struct o_102440f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
