/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10110b50 */
#define XI_TYPED
#include "FDtSubSlot_deleting_dtor_10110b50.h"

/* not converted yet: FDtSubSlot_dtor */
#ifdef XI_JUDGE32
#include "FDtSubSlot_dtor_10110b30.h"
#define FDtSubSlot_dtor(a0, a1, a3) (FDtSubSlot_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void FDtSubSlot_dtor(uintptr_t, uintptr_t, uintptr_t *);
#endif
void FDtSubSlot_deleting_dtor(struct o_10110b50_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (FDtSubSlot_dtor((uintptr_t)param_1, (uint32_t)(*out_edx), out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_101086b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSubSlot_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) FDtSubSlot_deleting_dtor((struct o_10110b50_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
