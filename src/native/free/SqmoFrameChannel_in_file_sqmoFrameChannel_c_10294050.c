/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294050 */
#define XI_TYPED
#include "SqmoFrameChannel_in_file_sqmoFrameChannel_c_10294050.h"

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
void SqmoFrameChannel_in_file_sqmoFrameChannel_c(struct o_10294050_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->a_0[0].f_2c != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-16, (*out_eax), (uintptr_t)(&g_103bb558), 97u, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (param_1->a_0[0].f_30 != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-16, param_1->a_0[0].f_30, (uintptr_t)(&g_103bb558), 100, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (param_1->a_0[0].f_34 != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-16, param_1->a_0[0].f_34, (uintptr_t)(&g_103bb558), 0x67, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    if (param_1->a_0[0].f_38 != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-16, param_1->a_0[0].f_38, (uintptr_t)(&g_103bb558), 0x6a, 0u, out_eax, &pnx_callee_ecx, out_edx));
    }
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_in_file_sqmoFrameChannel_c(a0, a1, a2, a3, a4) (XI_SP(a1) SqmoFrameChannel_in_file_sqmoFrameChannel_c((struct o_10294050_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
