/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002d660 */
#define XI_TYPED
#include "CYyOs2VtxBuffer_dtor_1002d660.h"

/* not converted yet: CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor */
#ifdef XI_JUDGE32
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor_1002d700.h"
#define CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor(a0, a1, a3, a4, a5) (CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor)((struct CYyOs2VtxBuffer *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CYyOs2VtxBuffer_dtor(struct o_1002d640_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyOs2VtxBuffer_CYyOs2VtxBuffer_CYyOs2VtxBuffer_Destructor((uintptr_t)param_1, (uint32_t)(*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_dtor(a0, a1, a2, a3, a4, a5, a6, a7) CYyOs2VtxBuffer_dtor((struct o_1002d640_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
