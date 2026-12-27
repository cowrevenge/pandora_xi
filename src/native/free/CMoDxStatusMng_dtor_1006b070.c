/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b070 */
#define XI_TYPED
#include "CMoDxStatusMng_dtor_1006b070.h"

/* not converted yet: CMoDxStatusMng_ctor_alt */
#ifdef XI_JUDGE32
#include "CMoDxStatusMng_ctor_alt_1006b090.h"
#ifdef XI_STACK
#define CMoDxStatusMng_ctor_alt(sp, a0, a1, a2, a3, a5, a6) (CMoDxStatusMng_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define CMoDxStatusMng_ctor_alt(sp, a0, a1, a2, a3, a5, a6) (CMoDxStatusMng_ctor_alt)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void CMoDxStatusMng_ctor_alt(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoDxStatusMng_ctor_alt(sp, ...) (CMoDxStatusMng_ctor_alt)(__VA_ARGS__)
#endif
void CMoDxStatusMng_dtor(struct o_1006b070_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CMoDxStatusMng_ctor_alt(-4, (uintptr_t)param_1, (uint32_t)(*out_eax), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef CMoDxStatusMng_ctor_alt

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDxStatusMng_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CMoDxStatusMng_dtor((struct o_1006b070_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
