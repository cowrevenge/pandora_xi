/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b3ba0 */
#define XI_TYPED
#include "game_in_file_sqStructArray_b_102b3ba0.h"

/* not converted yet: sqMemFree */
#ifdef XI_JUDGE32
#include "sqMemFree_10276110.h"
#define sqMemFree(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(sqMemFree)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t sqMemFree(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void game_in_file_sqStructArray_b(struct o_102b3ba0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    param_1->f_18 = 0;
    param_1->f_14 = 0;
    if (param_1->f_24 != 0)
    {
        ((uint32_t)sqMemFree(in_eax, (uintptr_t)(&g_103bfe40), 266u, 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx));
        param_1->f_24 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqStructArray_b(a0, a1, a2, a3, a4) game_in_file_sqStructArray_b((struct o_102b3ba0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
