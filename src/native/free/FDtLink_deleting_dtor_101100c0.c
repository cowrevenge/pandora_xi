/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101100c0 */
#define XI_TYPED
#include "FDtLink_deleting_dtor_101100c0.h"

/* not converted yet: FDtLink_dtor */
#ifdef XI_JUDGE32
#include "FDtLink_dtor_101100b0.h"
#define FDtLink_dtor(a0, a1, a2, a3) (FDtLink_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FDtLink_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void FDtLink_deleting_dtor(struct o_1010b4a0_v175 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FDtLink_dtor((uintptr_t)param_1, (uint32_t)(*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_101086b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FDtLink_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtLink_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FDtLink_deleting_dtor((struct o_1010b4a0_v175 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
