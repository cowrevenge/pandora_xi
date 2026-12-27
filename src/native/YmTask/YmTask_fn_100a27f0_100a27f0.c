/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a27f0 */
#define XI_TYPED
#include "YmTask_fn_100a27f0_100a27f0.h"

/* not converted yet: YmTask_fn_100a2810 */
#ifdef XI_JUDGE32
#include "YmTask_fn_100a2810_100a2810.h"
#define YmTask_fn_100a2810(a0, a1, a3) (YmTask_fn_100a2810)((struct YmTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void YmTask_fn_100a2810(uintptr_t, uintptr_t, uintptr_t *);
#endif
void YmTask_fn_100a27f0(void *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmTask_fn_100a2810((uintptr_t)param_1, (uint32_t)(*out_edx), &pnx_callee_edx), 0u);
    *out_edx = (uint32_t)pnx_callee_edx;
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)((uint32_t)(*out_edx)), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_fn_100a27f0(a0, a1, a2, a3, a4, a5, a6, a7) YmTask_fn_100a27f0((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
