/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10047fe0 */
#define XI_TYPED
#include "YmGenerater_YmGenerater_deleting_dtor_10047fe0.h"

/* not converted yet: YmGenerater_dtor */
#ifdef XI_JUDGE32
#include "YmGenerater_dtor_10048000.h"
#define YmGenerater_dtor(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) (YmGenerater_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12))
#else
extern void YmGenerater_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t, uintptr_t *);
#endif
void YmGenerater_YmGenerater_deleting_dtor(struct o_10047fe0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmGenerater_dtor((uintptr_t)param_1, 0u, 0u, 0u, *out_edx, 0u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, (uintptr_t)out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_YmGenerater_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) YmGenerater_YmGenerater_deleting_dtor((struct o_10047fe0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7))
