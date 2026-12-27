/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9a10 */
#define XI_TYPED
#include "sqVtx_in_file_sqVtx_102a9a10.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#ifdef XI_STACK
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define sqMemFree(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define sqMemFree(sp, ...) (sqMemFree)(__VA_ARGS__)
#endif
void sqVtx_in_file_sqVtx(struct o_102a9a10_0 *param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t iVar1;
    if (param_1->a_18[(int32_t)param_2] != 0)
    {
        iVar1 = param_1->a_54[(int32_t)param_2];
        if (iVar1 != 0)
        {
            ((uint32_t)sqMemFree(-16, iVar1, (uintptr_t)(&g_103be750), 0x170, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        }
        param_1->a_54[(int32_t)param_2] = 0;
        param_1->a_18[(int32_t)param_2] = 0;
    }
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqVtx_in_file_sqVtx(a0, a1, a2, a3, a4, a5) (XI_SP(a3) sqVtx_in_file_sqVtx((struct o_102a9a10_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
