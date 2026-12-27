/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039470 */
#define XI_TYPED
#include "CYyObject_dtor_10039470.h"

/* not converted yet: CYyObject_CYyObject_dtor_inner_step */
#ifdef XI_JUDGE32
#include "CYyObject_CYyObject_dtor_inner_step_10039490.h"
#define CYyObject_CYyObject_dtor_inner_step(a0, a1, a3) (CYyObject_CYyObject_dtor_inner_step)((struct CYyObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void CYyObject_CYyObject_dtor_inner_step(uintptr_t, uintptr_t, uintptr_t *);
#endif
void CYyObject_dtor(struct x_CYyObject *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyObject_CYyObject_dtor_inner_step((uintptr_t)param_1, (uint32_t)(*out_edx), &pnx_callee_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyObject_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CYyObject_dtor((struct x_CYyObject *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
