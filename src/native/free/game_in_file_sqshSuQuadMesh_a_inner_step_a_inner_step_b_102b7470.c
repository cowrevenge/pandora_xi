/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7470 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b_102b7470.h"

uint32_t game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b(uintptr_t *arg1, uint32_t *arg2, struct o_10004ed0_0 *arg3)
{
    uintptr_t eax;
    uintptr_t ecx;
    ecx = 0u;
L_102b747b:;
    if (arg1[(int32_t)(arg2[(int32_t)((uint32_t)ecx)])] == 4u)
    {
        eax = arg1[(int32_t)(arg2[(int32_t)((uint32_t)ecx)])];
        goto L_102b7495;
    }
    eax = arg1[(int32_t)(arg2[(int32_t)((uint32_t)ecx)])];
    if (eax == 5u)
    {
        goto L_102b7495;
    }
    if (((int32_t)((uint32_t)ecx + 1u)) < 4)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102b747b;
    }
    return (uint32_t)eax & 0xffffff00u;
L_102b7495:;
    arg3->f_0 = ecx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b(a0, a1, a2) game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_b((uintptr_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2))
