/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5d60 */
#define XI_TYPED
#include "game_in_file_sqshQuadMesh_a_102b5d60.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqObject_Release */
#ifdef XI_JUDGE32
#include "SqObject_Release_10285760.h"
#define SqObject_Release(a0, a2, a3, a4) (SqObject_Release)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void SqObject_Release(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
void game_in_file_sqshQuadMesh_a(struct o_102b5400_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    if (param_1->f_34 != 0)
    {
        *out_eax = (SqObject_Release((uintptr_t)((struct o_n4317 **)(*out_eax)), (uintptr_t)((struct o_n4317 **)(*out_eax)), &pnx_callee_ecx, out_edx), 0u);
    }
    if (param_1->f_4c != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(param_1->f_4c, (uintptr_t)(&g_103c2074), 0x6a, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_4c = 0;
    }
    if (param_1->f_50 != 0)
    {
        *out_eax = ((uint32_t)sqMemFree(param_1->f_50, (uintptr_t)(&g_103c2074), 0x6b, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_50 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4) game_in_file_sqshQuadMesh_a((struct o_102b5400_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
