/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298560 */
#define XI_TYPED
#include "sqrdTextureFind_in_file_sqimImage_10298560.h"
#include "game_in_file_sqimImage_102984f0.h"
#include "sqrdTextureFind_in_file_sqimImage_inner_step_102a5f90.h"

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
void sqrdTextureFind_in_file_sqimImage(struct o_10298560_v14 **param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10298560_v14 *t4;
    uintptr_t t5;
    uint32_t t6;
    *out_eax = (uintptr_t)(*param_1);
    *out_edx = in_edx;
    t1 = (uintptr_t)(*param_1);
    t2 = sqrdTextureFind_in_file_sqimImage_inner_step(0u, t1, (struct o_102a5e20_10 *)(*out_eax), (*out_ecx), (struct o_10001e70_v187 *)(*out_edx), &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(*param_1);
    t4 = *param_1;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-16) game_in_file_sqimImage((struct o_102984f0_0 *)t4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = (uint32_t)(*out_ecx);
    eax = t5;
    ecx = t6;
    ((uint32_t)sqMemFree(-28, (uintptr_t)(*param_1), (uintptr_t)(&g_103bbc70), 0x49u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    *param_1 = 0;
    reg_esi = in_esi;
    return;
}

#undef sqMemFree

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqrdTextureFind_in_file_sqimImage(a0, a1, a2, a3, a4) (XI_SP(a1) sqrdTextureFind_in_file_sqimImage((struct o_10298560_v14 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
