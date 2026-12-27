/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072a30 */
#define XI_TYPED
#include "YmResource_fn_10072a30_10072a30.h"

/* not converted yet: YmLoadResourceTask_dtor */
#ifdef XI_JUDGE32
#include "YmLoadResourceTask_dtor_100729e0.h"
#define YmLoadResourceTask_dtor(a0, a1, a3, a4, a5) (YmLoadResourceTask_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void YmLoadResourceTask_dtor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmResource_fn_10072a30(struct o_10072a30_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmLoadResourceTask_dtor((uintptr_t)param_1, (uint32_t)(*out_edx), out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_10072a30(a0, a1, a2, a3, a4, a5, a6, a7) YmResource_fn_10072a30((struct o_10072a30_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
