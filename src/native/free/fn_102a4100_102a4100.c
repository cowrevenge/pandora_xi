/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4100 */
#define XI_TYPED
#include "fn_102a4100_102a4100.h"
#include "sqmoStreamArrayChannelDestroy_102a4070.h"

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
void fn_102a4100(struct o_102a4100_v5 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_102a4100_v5 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = *param_1;
    t2 = ((XI_AT(-12) sqmoStreamArrayChannelDestroy(((void *)(*out_ecx)), (uint32_t)(*out_edx), (uintptr_t)t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    t4 = ((uint32_t)sqMemFree(-24, (uintptr_t)(*param_1), (uintptr_t)(&g_103bd8d4), 0x179u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    eax = t4;
    edx = t5;
    *param_1 = 0;
    reg_esi = in_esi;
    *out_edx = (uint32_t)edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4100(a0, a1, a2, a3, a4) (XI_SP(a1) fn_102a4100((struct o_102a4100_v5 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
