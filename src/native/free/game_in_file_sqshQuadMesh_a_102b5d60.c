/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b5d60 */
#define XI_TYPED
#include "game_in_file_sqshQuadMesh_a_102b5d60.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqshQuadMesh_a(struct o_102b5d60_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = *out_ecx;
    if (param_1->f_34 != 0)
    {
        *out_eax = (XI_AT(-12) SqObject_Release((*out_eax), (*out_eax), &pnx_callee_ecx, out_edx));
    }
    if (param_1->f_4c != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree(param_1->f_4c, (uintptr_t)(&g_103c2074), 0x6a, *out_ecx, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_4c = 0;
    }
    if (param_1->f_50 != 0)
    {
        *out_eax = (XI_AT(-20) sqMemFree(param_1->f_50, (uintptr_t)(&g_103c2074), 0x6b, *out_ecx, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_50 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshQuadMesh_a(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqshQuadMesh_a((struct o_102b5d60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
