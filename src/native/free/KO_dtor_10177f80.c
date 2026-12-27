/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10177f80 */
#define XI_TYPED
#include "KO_dtor_10177f80.h"

/* not converted yet: KO_ctor_alt */
#ifdef XI_JUDGE32
#include "KO_ctor_alt_10178070.h"
#define KO_ctor_alt(a0, a1, a3, a4) (KO_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void KO_ctor_alt(uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void KO_dtor(struct x_KO *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (KO_ctor_alt((uintptr_t)param_1, *out_edx, out_eax, (uintptr_t)out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_dtor(a0, a1, a2, a3, a4, a5, a6, a7) KO_dtor((struct x_KO *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
