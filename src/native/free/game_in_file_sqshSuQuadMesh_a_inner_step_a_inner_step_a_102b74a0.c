/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b74a0 */
#define XI_TYPED
#include "game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a_102b74a0.h"

uint32_t game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a(uint32_t pnx_entry, uintptr_t *arg1, uint32_t *arg2, struct o_10004ed0_0 *arg3, uintptr_t in_eax, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_4;
    uintptr_t eax;
    uintptr_t t1;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            *out_esi = l_4.f_0;
            goto E_102b74ab;
        case 2:
            eax = in_eax;
            *out_esi = l_4.f_0;
            goto E_102b74b4;
        case 3:
            eax = in_eax;
            *out_esi = l_4.f_0;
            goto E_102b74ba;
        case 4:
            eax = in_eax;
            *out_esi = l_4.f_0;
            goto E_102b74be;
        default:
            break;
    }
E_102b74a0:;
    eax = 0u;
L_102b74ab:;
E_102b74ab:;
    t1 = arg1[(int32_t)(arg2[(int32_t)((uint32_t)eax)])];
    if (t1 == 2u)
    {
        goto L_102b74be;
    }
E_102b74b4:;
    if (((int32_t)((uint32_t)eax + 1u)) < 4)
    {
        eax = (uint32_t)eax + 1u;
        goto L_102b74ab;
    }
    eax = (uint32_t)eax + 1u;
E_102b74ba:;
    return (uint32_t)eax & 0xffffff00u;
L_102b74be:;
E_102b74be:;
    arg3->f_0 = eax;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a(a0, a1, a2, a3, a4, a5, a6) game_in_file_sqshSuQuadMesh_a_inner_step_a_inner_step_a(((a0) == 0x102b74abu ? 1u : (a0) == 0x102b74b4u ? 2u : (a0) == 0x102b74bau ? 3u : (a0) == 0x102b74beu ? 4u : 0u), (uintptr_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
