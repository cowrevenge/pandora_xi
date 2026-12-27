/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014bb20 */
#define XI_TYPED
#include "JobPointCategoryMenuSubA_deleting_dtor_1014bb20.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: forward_to_YkWndPartySolo1_dtor_stub_d */
#ifdef XI_JUDGE32
#include "forward_to_YkWndPartySolo1_dtor_stub_d_1014bb40.h"
#define forward_to_YkWndPartySolo1_dtor_stub_d(a0, a1, a3, a4, ...) (forward_to_YkWndPartySolo1_dtor_stub_d)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void forward_to_YkWndPartySolo1_dtor_stub_d(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, ...);
#endif
void JobPointCategoryMenuSubA_deleting_dtor(struct o_1014bb20_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (forward_to_YkWndPartySolo1_dtor_stub_d((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx, (uintptr_t)param_1), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = operator_delete(in_esi, out_eax, &pnx_callee_ecx);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define JobPointCategoryMenuSubA_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) JobPointCategoryMenuSubA_deleting_dtor((struct o_1014bb20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
