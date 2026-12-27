/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b430 */
#define XI_TYPED
#include "CYyVbMng_CYyVbMng_deleting_dtor_1003b430.h"

/* not converted yet: CYyVbMng_fn_1003b4a0 */
#ifdef XI_JUDGE32
#include "CYyVbMng_fn_1003b4a0_1003b4a0.h"
#define CYyVbMng_fn_1003b4a0(a0, a1, a2, a4, a5) (CYyVbMng_fn_1003b4a0)((struct CYyVbMng *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CYyVbMng_fn_1003b4a0(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void CYyVbMng_CYyVbMng_deleting_dtor(struct o_1003b430_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyVbMng_fn_1003b4a0((uintptr_t)param_1, (uintptr_t)((struct o_1003b430_6 *)(*out_edx)), 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    *out_edx = pnx_callee_edx;
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_CYyVbMng_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CYyVbMng_CYyVbMng_deleting_dtor((struct o_1003b430_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
