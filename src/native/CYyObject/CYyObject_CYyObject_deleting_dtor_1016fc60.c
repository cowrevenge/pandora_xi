/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fc60 */
#define XI_TYPED
#include "CYyObject_CYyObject_deleting_dtor_1016fc60.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: CYyObject_fn_1016fc80 */
#ifdef XI_JUDGE32
#include "CYyObject_fn_1016fc80_1016fc80.h"
#ifdef XI_STACK
#define CYyObject_fn_1016fc80(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CYyObject_fn_1016fc80)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7)))
#else
#define CYyObject_fn_1016fc80(sp, a0, a1, a2, a3, a4, a5, a7) ((uintptr_t)(uint32_t)(CYyObject_fn_1016fc80)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CYyObject_fn_1016fc80(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CYyObject_fn_1016fc80(sp, ...) (CYyObject_fn_1016fc80)(__VA_ARGS__)
#endif
void CYyObject_CYyObject_deleting_dtor(uintptr_t *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = CYyObject_fn_1016fc80(-8, (uintptr_t)param_1, (*out_eax), 0u, 0u, 0u, 0u, out_edx);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CYyObject_fn_1016fc80

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_CYyObject_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CYyObject_CYyObject_deleting_dtor((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
