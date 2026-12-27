/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b870 */
#define XI_TYPED
#include "KzAfb_dtor_1001b870.h"

/* not converted yet: KzAfterImage_dtor */
#ifdef XI_JUDGE32
#include "KzAfterImage_dtor_1001b820.h"
#define KzAfterImage_dtor(a0, a1, a2, a3, a5, a6) (KzAfterImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void KzAfterImage_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void KzAfb_dtor(struct o_1001b870_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KzAfterImage_dtor((uintptr_t)param_1, 0u, (*out_edx), 0u, out_eax, out_edx), (*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfb_dtor(a0, a1, a2, a3, a4, a5, a6, a7) KzAfb_dtor((struct o_1001b870_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
