/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a080 */
#define XI_TYPED
#include "SqinSkin_in_file_sqinSkin_c_1029a080.h"
#include "SqinSkin_in_file_sqinSkin_b_1029a0b0.h"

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
void SqinSkin_in_file_sqinSkin_c(struct o_1029a080_v4 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    struct o_1029a080_v4 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = *param_1;
    t2 = ((XI_AT(-12) SqinSkin_in_file_sqinSkin_b(((void *)(*out_ecx)), (struct o_1029a0b0_1 *)t1, (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    eax = t2;
    edx = (uint32_t)t3;
    ((uint32_t)sqMemFree(-24, (uintptr_t)(*param_1), (uintptr_t)(&g_103bc310), 0xaau, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *param_1 = 0;
    reg_esi = in_esi;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_in_file_sqinSkin_c(a0, a1, a2, a3, a4) (XI_SP(a1) SqinSkin_in_file_sqinSkin_c((struct o_1029a080_v4 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
