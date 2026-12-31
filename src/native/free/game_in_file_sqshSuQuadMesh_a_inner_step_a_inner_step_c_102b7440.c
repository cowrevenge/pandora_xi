/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b7440 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c_102b7440.h"

uint32_t game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c(uintptr_t *arg1, uint32_t *arg2)
{
    uintptr_t eax;
    uint32_t ecx;
    ecx = 0u;
L_102b744b:;
    if (arg1[(int32_t)(arg2[(int32_t)ecx])] == 3u)
    {
        eax = arg1[(int32_t)(arg2[(int32_t)ecx])];
        goto L_102b746a;
    }
    eax = arg1[(int32_t)(arg2[(int32_t)ecx])];
    if (eax == 4u)
    {
        goto L_102b746a;
    }
    if (eax == 5u)
    {
        goto L_102b746a;
    }
    if (((int32_t)(ecx + 1u)) < 4)
    {
        ecx = ecx + 1u;
        goto L_102b744b;
    }
    return (uint32_t)eax & 0xffffff00u;
L_102b746a:;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c(a0, a1) game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_c((uintptr_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
