/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100196c0 */
#define XI_TYPED
#include "CYyBlendQue_dtor_100196c0.h"

/* not converted yet: CYyBlendQue_CYyBlendQue_ctor_alt */
#ifdef XI_JUDGE32
#include "CYyBlendQue_CYyBlendQue_ctor_alt_100196e0.h"
#define CYyBlendQue_CYyBlendQue_ctor_alt(a0, a1, a3, a4) (CYyBlendQue_CYyBlendQue_ctor_alt)((struct CYyBlendQue *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void CYyBlendQue_CYyBlendQue_ctor_alt(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CYyBlendQue_dtor(struct x_CYyBlendQue *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    (void)CYyBlendQue_CYyBlendQue_ctor_alt((uintptr_t)param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_edx);
    *out_edx = pnx_callee_edx;
    *out_eax = 0u;
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CYyBlendQue_dtor((struct x_CYyBlendQue *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
