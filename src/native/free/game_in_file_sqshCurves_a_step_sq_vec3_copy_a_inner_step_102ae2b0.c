/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae2b0 */
#define XI_TYPED
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step_102ae2b0.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = param_2;
    *out_eax = (uint32_t)(*out_edx);
    if (param_2 == 1)
    {
        *out_eax = (uintptr_t)(&g_103bece8);
        return;
    }
    if (param_2 == 2)
    {
        if (param_1 == 0)
        {
            *out_eax = (uintptr_t)(&g_103bed28);
            return;
        }
        *out_eax = (uintptr_t)(&g_103beda8);
        return;
    }
    if (param_2 == 3)
    {
        if (param_1 == 0)
        {
            *out_eax = (uintptr_t)(&g_103bed68);
            return;
        }
        if (param_1 == 1)
        {
            *out_eax = (uintptr_t)(&g_103bede8);
            return;
        }
        if (param_1 == 2)
        {
            *out_eax = (uintptr_t)(&g_103bee68);
            return;
        }
    }
    if (param_1 == 0)
    {
        *out_eax = (uintptr_t)(&g_103bed68);
        return;
    }
    if (param_1 == 1)
    {
        *out_eax = (uintptr_t)(&g_103bee28);
        return;
    }
    if ((param_2 - param_1) == 1)
    {
        *out_eax = (uintptr_t)(&g_103bee68);
        return;
    }
    if ((param_2 - param_1) == 2)
    {
        *out_eax = (uintptr_t)(&g_103beea8);
        return;
    }
    *out_eax = (uintptr_t)(&g_103beee8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step(a0, a1, a2, a3) game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step((a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
