/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5d60 */
#define XI_TYPED
#include "game_in_file_sqshQuadMesh_a_102b5d60.h"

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
/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#ifdef XI_STACK
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define SqObject_Release(sp, a0, a2, a3, a4) ((uintptr_t)(uint32_t)(SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqObject_Release(sp, ...) (SqObject_Release)(__VA_ARGS__)
#endif
void game_in_file_sqshQuadMesh_a(struct o_102b5400_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_34 != 0)
    {
        *out_eax = SqObject_Release(-8, (uintptr_t)((struct o_n7420 **)(*out_eax)), (uintptr_t)((struct o_n7420 **)(*out_eax)), &pnx_callee_ecx, out_edx);
    }
    if (param_1->f_4c != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_4c, (uintptr_t)(&g_103c2074), 0x6a, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_4c = 0;
    }
    if (param_1->f_50 != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(-16, param_1->f_50, (uintptr_t)(&g_103c2074), 0x6b, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_50 = 0;
    }
    return;
}

#undef sqMemFree
#undef SqObject_Release

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqshQuadMesh_a((struct o_102b5400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
