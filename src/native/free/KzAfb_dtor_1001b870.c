/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b870 */
#define XI_TYPED
#include "KzAfb_dtor_1001b870.h"

/* not converted yet: KzAfterImage_dtor */
#ifdef XI_JUDGE32
#include "KzAfterImage_dtor_1001b820.h"
#ifdef XI_STACK
#define KzAfterImage_dtor(sp, a0, a1, a2, a3, a5, a6) (KzAfterImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define KzAfterImage_dtor(sp, a0, a1, a2, a3, a5, a6) (KzAfterImage_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void KzAfterImage_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzAfterImage_dtor(sp, ...) (KzAfterImage_dtor)(__VA_ARGS__)
#endif
void KzAfb_dtor(struct o_1001b870_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KzAfterImage_dtor(-4, (uintptr_t)param_1, 0u, (*out_edx), 0u, out_eax, out_edx), (*out_eax));
    *out_esi = (uint32_t)(*out_ecx);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)(*out_eax), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef KzAfterImage_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfb_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KzAfb_dtor((struct o_1001b870_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
